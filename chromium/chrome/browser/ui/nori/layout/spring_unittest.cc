// Copyright 2026 The Nori Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#include "chrome/browser/ui/nori/layout/spring.h"

#include "testing/gtest/include/gtest/gtest.h"

namespace nori {
namespace {

TEST(NoriSpringTest, AHighDampingRatioStillSettles) {
  const Spring spring(1000, 0, 0, {.damping_ratio = 10});

  EXPECT_GT(spring.ValueAt(base::Seconds(3)), 1);
  EXPECT_FALSE(spring.IsDoneAt(base::Seconds(3)));
  EXPECT_TRUE(spring.IsDoneAt(base::Seconds(10)));
}

}  // namespace
}  // namespace nori
