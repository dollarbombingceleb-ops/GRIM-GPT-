# GRIM GPT

**Local. Direct. Yours.**

Standalone Android AI assistant by **GRIM SYSTEMS**.  
Runs GGUF models fully on-device. The APK never contains the model file.

## Status (v1.0.0-alpha)

- ✅ Project structure & Gradle config
- ✅ Obsidian + Emerald Liquid Glass UI
- ✅ Navigation (Splash → Chat → Models → Settings → About)
- ✅ **Storage Access Framework model importer**
- ✅ Copy selected GGUF into app-private storage
- ✅ Persist active model path across launches
- ✅ Shared engine state between Chat and Model Manager
- ✅ GitHub Actions APK build workflow
- ⏳ Full llama.cpp JNI streaming (next stage)

## Model import (your existing file)

1. Install the APK.
2. Open **Models**.
3. Tap **Import GGUF Model**.
4. Browse to **Downloads** and select  
   `Llama-3.2-1B-Instruct-Q4_K_M.gguf`.
5. Wait for the progress bar (file is copied into app storage).
6. Status changes to **Model ready**.

The original file in Downloads is never modified or uploaded.

## Device target

- Android 8.0+ (API 26), arm64-v8a only
- Optimized for 4 GB RAM (context 1024–2048 recommended)
- Your model: `Llama-3.2-1B-Instruct-Q4_K_M.gguf` (~0.7–0.8 GB)

## Build from phone (GitHub Actions)

1. Create a GitHub repository named `GRIM-GPT`.
2. Upload this entire folder.
3. Actions → **Build GRIM GPT APK** → Run workflow.
4. Download the `grim-gpt-debug` artifact.
5. Install on your device.

## Privacy

- No INTERNET permission declared.
- Conversations and model stay on device.
- No telemetry.

---

GRIM SYSTEMS — Local AI that stays on your phone.
