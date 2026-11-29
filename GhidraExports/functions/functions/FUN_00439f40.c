#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00439f40(MCIDEVICEID *param_1)

{
  MCIERROR MVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  MCIDEVICEID local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  MCIDEVICEID local_10;
  char *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 1;
  param_1[4] = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = s_cdaudio_004646dc;
  local_8 = 0;
  local_4 = 0;
  MVar1 = mciSendCommandA(0,0x803,0x2000,(DWORD_PTR)&local_14);
  param_1[0xe] = MVar1;
  if (MVar1 != 0) {
    return 0;
  }
  local_30 = 0;
  *param_1 = local_10;
  local_28 = 0;
  local_2c = 10;
  MVar1 = mciSendCommandA(local_10,0x80d,0x400,(DWORD_PTR)&local_30);
  param_1[0xe] = MVar1;
  if (MVar1 != 0) {
    return 0;
  }
  local_24 = 0;
  local_20 = 0;
  local_18 = 0;
  local_1c = 3;
  MVar1 = mciSendCommandA(*param_1,0x814,0x100,(DWORD_PTR)&local_24);
  param_1[0xe] = MVar1;
  if (MVar1 != 0) {
    return 0;
  }
  if (local_20 == 0) {
    param_1[0xe] = 0xffffffff;
    return 0;
  }
  param_1[1] = local_20;
  return 1;
}
