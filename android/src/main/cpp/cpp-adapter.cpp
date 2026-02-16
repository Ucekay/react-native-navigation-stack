#include <jni.h>
#include "NitroNavigationStackOnLoad.hpp"

JNIEXPORT jint JNICALL JNI_OnLoad(JavaVM* vm, void*) {
  return margelo::nitro::navigationstack::initialize(vm);
}
