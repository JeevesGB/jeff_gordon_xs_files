#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0043af90(void)

{
  undefined4 local_4;
  
  local_4 = 0;
  _DAT_00680d98 = mciSendCommandA(DAT_00680d60,0x809,0,(DWORD_PTR)&local_4);
  if (_DAT_00680d98 == 0) {
    _DAT_00680d7c = 1;
    _DAT_00680d74 = 0;
  }
  return 0;
}
