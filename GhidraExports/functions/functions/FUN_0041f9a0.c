#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0041f9a0(void)

{
  _MEMORYSTATUS local_20;
  
  local_20.dwLength = 0x20;
  GlobalMemoryStatus(&local_20);
  return local_20.dwAvailPageFile + local_20.dwAvailPhys;
}
