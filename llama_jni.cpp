#include <jni.h>
#include <android/log.h>
#include <string>

#define LOG_TAG "GRIM-GPT-Native"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)
#define LOGE(...) __android_log_print(ANDROID_LOG_ERROR, LOG_TAG, __VA_ARGS__)

extern "C" {

JNIEXPORT jboolean JNICALL
Java_com_grimsystems_grimgpt_inference_LlamaEngine_nativeLoad(
        JNIEnv *env, jobject /* this */,
        jstring modelPath, jint nCtx, jint nThreads) {

    const char *path = env->GetStringUTFChars(modelPath, nullptr);
    LOGI("nativeLoad called: %s  ctx=%d  threads=%d", path, nCtx, nThreads);
    // TODO: real llama_load_model_from_file + llama_new_context_with_model
    env->ReleaseStringUTFChars(modelPath, path);
    return JNI_TRUE; // stub success
}

JNIEXPORT void JNICALL
Java_com_grimsystems_grimgpt_inference_LlamaEngine_nativeUnload(
        JNIEnv *env, jobject /* this */) {
    LOGI("nativeUnload called");
    // TODO: free context + model
}

JNIEXPORT void JNICALL
Java_com_grimsystems_grimgpt_inference_LlamaEngine_nativeStop(
        JNIEnv *env, jobject /* this */) {
    LOGI("nativeStop called");
    // TODO: set atomic stop flag
}

} // extern "C"
