#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  HMODULE pHVar5;
  byte *pbVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar8;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  undefined4 local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar7;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00456fe8;
  puStack_10 = &LAB_00450c68;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  DVar2 = GetVersion();
  _DAT_00529764 = DVar2 >> 8 & 0xff;
  _DAT_00529760 = DVar2 & 0xff;
  _DAT_0052975c = _DAT_00529760 * 0x100 + _DAT_00529764;
  _DAT_00529758 = DVar2 >> 0x10;
  iVar3 = FUN_00451a40();
  if (iVar3 == 0) {
    __amsg_exit(0x1c);
  }
  local_8 = 0;
  FUN_00451840();
  FUN_00451830();
  DAT_00681fa4 = (byte *)GetCommandLineA();
  DAT_005296e4 = FUN_00451400();
  if ((DAT_005296e4 == 0) || (DAT_00681fa4 == (byte *)0x0)) {
    FUN_0044fc50(0xffffffff);
  }
  FUN_00451150();
  FUN_00451060();
  FUN_0044fc20();
  pbVar6 = DAT_00681fa4;
  if (*DAT_00681fa4 == 0x22) {
    while( true ) {
      pbVar7 = pbVar6;
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar6;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_00451000(bVar1);
      if (iVar3 != 0) {
        pbVar6 = pbVar7 + 2;
      }
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar7 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar6; pbVar6 = pbVar6 + 1) {
    }
  }
  for (; (*pbVar6 != 0 && (*pbVar6 < 0x21)); pbVar6 = pbVar6 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = local_60._48_4_ & 0xffff;
  }
  uVar8 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  uVar8 = FUN_00437fc0(pHVar5,uVar8,pbVar6,uVar4);
  FUN_0044fc50(uVar8);
  *unaff_FS_OFFSET = local_14;
  return;
}
