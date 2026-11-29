#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0043a080(MCIDEVICEID *param_1,MCIDEVICEID param_2,MCIDEVICEID param_3)

{
  uint uVar1;
  uint uVar2;
  MCIERROR MVar3;
  DWORD DVar4;
  MCIDEVICEID MVar5;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  MCIDEVICEID local_4;
  
  if (param_1 == (MCIDEVICEID *)0x0) {
    return 0;
  }
  if (param_1[1] == 0) {
    return 0;
  }
  if ((int)param_1[1] <= (int)param_2) {
    return 0;
  }
  local_10 = 0;
  local_c = 0;
  local_4 = 0;
  local_8 = 5;
  MVar3 = mciSendCommandA(*param_1,0x814,0x100,(DWORD_PTR)&local_10);
  param_1[0xe] = MVar3;
  if (MVar3 != 0) {
    return 0;
  }
  if (local_c == 0) {
    param_1[0xe] = 0xffffffff;
    MVar3 = mciSendCommandA(*param_1,0x808,0,0);
    param_1[0xe] = MVar3;
    if (MVar3 == 0) {
      param_1[5] = 0;
      param_1[3] = 1;
      param_1[4] = 1;
      param_1[2] = 1;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[8] = 0;
      return 0;
    }
  }
  else {
    if ((param_1[5] != 0) && (param_1[6] == 0)) {
      MVar3 = mciSendCommandA(*param_1,0x808,0,0);
      param_1[0xe] = MVar3;
      if (MVar3 == 0) {
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[3] = 1;
        param_1[4] = 1;
        param_1[2] = 1;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[8] = 0;
      }
    }
    local_1c = 0;
    param_1[4] = param_2 + 1;
    param_1[3] = param_2;
    local_18 = (uint)(byte)param_1[3];
    param_1[6] = param_3;
    local_14 = (uint)(byte)param_1[4];
    MVar3 = mciSendCommandA(*param_1,0x806,0xc,(DWORD_PTR)&local_1c);
    param_1[0xe] = MVar3;
    if (MVar3 != 0) {
      return 0;
    }
    local_10 = 0;
    local_c = 0;
    param_1[5] = 1;
    local_8 = 1;
    param_1[7] = 0;
    param_1[2] = param_2;
    local_4 = param_2;
    MVar3 = mciSendCommandA(*param_1,0x814,0x110,(DWORD_PTR)&local_10);
    uVar2 = local_c;
    param_1[0xe] = MVar3;
    if (MVar3 == 0) {
      uVar1 = local_c >> 8;
      DVar4 = GetTickCount();
      param_1[9] = DVar4;
      MVar5 = ((uVar1 & 0xff) + (uVar2 & 0xff) * 0x3c) * 1000;
      param_1[10] = MVar5;
      param_1[8] = MVar5;
      return 1;
    }
  }
  return 0;
}
