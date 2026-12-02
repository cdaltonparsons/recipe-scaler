#include "engine.h"

// Only returns a string literal, so it cannot throw across the C boundary.
extern "C" const char* engine_version(void) { return "0.1.0"; }
