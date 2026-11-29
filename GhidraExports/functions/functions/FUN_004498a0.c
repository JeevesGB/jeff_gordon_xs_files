#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

MMRESULT FUN_004498a0(UINT param_1,undefined4 *param_2)

{
  uint uVar1;
  MMRESULT MVar2;
  int iVar3;
  int iVar4;
  joyinfoex_tag *pjVar5;
  joyinfoex_tag local_84;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  char acStack_20 [32];
  
  if (DAT_004f7158 < DAT_00518590) {
    DAT_00518590 = DAT_004f7158;
  }
  iVar3 = param_1 * 0x24;
  if ((DAT_004ed0c8 != 0) && (param_1 == 0)) {
    FUN_00449ac0(&local_50);
    _DAT_0067fc00 = local_50;
    _DAT_0067fc04 = local_4c;
    _DAT_0067fc08 = local_48;
    _DAT_0067fc0c = local_44;
    _DAT_0067fc10 = local_40;
    _DAT_0067fc14 = local_3c;
    uVar1 = 0;
    _DAT_0067fc18 = local_30;
    iVar3 = 0;
    do {
      if (acStack_20[iVar3] != '\0') {
        uVar1 = uVar1 | 1 << ((byte)iVar3 & 0x1f);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x20);
    _DAT_0067fc20 = (uVar1 ^ _DAT_0067fc1c) & uVar1;
    _DAT_0067fc1c = uVar1;
    *param_2 = &DAT_0067fc00;
    return 0;
  }
  if (DAT_004f7158 < *(int *)(&DAT_0067e2e0 + param_1 * 0x194) + DAT_00518590) {
    *(undefined4 *)(&DAT_0067fc20 + iVar3) = 0;
    return 0;
  }
  DAT_00518590 = DAT_004f7158;
  pjVar5 = &local_84;
  for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
    pjVar5->dwSize = 0;
    pjVar5 = (joyinfoex_tag *)&pjVar5->dwFlags;
  }
  local_84.dwSize = 0x34;
  local_84.dwFlags = 0x8ff;
  MVar2 = joyGetPosEx(param_1,&local_84);
  if (MVar2 == 0) {
    *(DWORD *)(&DAT_0067fc00 + iVar3) = local_84.dwXpos;
    *(DWORD *)(&DAT_0067fc08 + iVar3) = local_84.dwZpos;
    uVar1 = *(uint *)(&DAT_0067fc1c + iVar3);
    *(DWORD *)(&DAT_0067fc04 + iVar3) = local_84.dwYpos;
    *(DWORD *)(&DAT_0067fc10 + iVar3) = local_84.dwUpos;
    *(DWORD *)(&DAT_0067fc0c + iVar3) = local_84.dwRpos;
    *(DWORD *)(&DAT_0067fc18 + iVar3) = local_84.dwPOV;
    *(DWORD *)(&DAT_0067fc14 + iVar3) = local_84.dwVpos;
    *(DWORD *)(&DAT_0067fc1c + iVar3) = local_84.dwButtons;
    *(DWORD *)(&DAT_0067fc20 + iVar3) = (local_84.dwButtons ^ uVar1) & local_84.dwButtons;
    *param_2 = &DAT_0067fc00 + iVar3;
  }
  return MVar2;
}
