#include <gtest/gtest.h>

#include "engine.h"

TEST(EngineVersion, IsNotNull) { ASSERT_NE(engine_version(), nullptr); }

TEST(EngineVersion, IsInitialVersion) {
  EXPECT_STREQ(engine_version(), "0.1.0");
}
