#ifndef ENGINE_H_
#define ENGINE_H_

#ifdef __cplusplus
extern "C" {
#endif

// Returns the engine version as a static, NUL-terminated string.
// The caller must not free it.
const char* engine_version(void);

#ifdef __cplusplus
}
#endif

#endif  // ENGINE_H_
