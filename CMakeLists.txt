cmake_minimum_required(VERSION 3.22.1)
project("grimgpt_llama")

# Placeholder native library so the project structure is complete.
# Real llama.cpp will be added as a git submodule in the next stage
# and linked here.

add_library(
    grimgpt_llama
    SHARED
    llama_jni.cpp
)

find_library(log-lib log)

target_link_libraries(
    grimgpt_llama
    ${log-lib}
)

# When llama.cpp is present:
# add_subdirectory(llama.cpp)
# target_link_libraries(grimgpt_llama llama common ${log-lib})
