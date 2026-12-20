#pragma once

#define SV_NAMESZ 24
#include <stdint.h>

namespace svisual{

enum class ValueType : uint32_t{
  tBool = 0,
  tInt = 1,
  tFloat = 2,
};

union Value{
  bool tBool;
  int32_t tInt;
  float tFloat;
};

struct ValueRec{
  bool isActive;
  bool isOnlyFront;
  char* name;
  ValueType type;
  Value vals[SV_PACKETSZ];
};

struct DataRef{
  char name[SV_NAMESZ];
  ValueType type;
  Value vals[SV_PACKETSZ];
};

}
