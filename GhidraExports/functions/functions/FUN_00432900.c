#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00432900(byte *param_1,undefined1 *param_2)

{
  int iVar1;
  HDC hdc;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte local_311;
  int local_310;
  byte local_2ff;
  undefined1 local_2fe [766];
  
  hdc = GetDC((HWND)0x0);
  if (hdc == (HDC)0x0) {
    iVar7 = 0;
    do {
      *param_2 = (char)iVar7;
      iVar7 = iVar7 + 1;
      param_2 = param_2 + 2;
    } while (iVar7 < 0x100);
    return 1;
  }
  GetSystemPaletteEntries(hdc,0,0x100,(LPPALETTEENTRY)&pPalEntries_00461904);
  ReleaseDC((HWND)0x0,hdc);
  puVar4 = local_2fe;
  puVar2 = &DAT_00461905;
  do {
    puVar3 = puVar2 + 4;
    puVar4[-2] = puVar2[-1];
    puVar4[-1] = *puVar2;
    *puVar4 = puVar2[1];
    puVar4 = puVar4 + 3;
    puVar2 = puVar3;
  } while ((int)puVar3 < 0x461d05);
  local_310 = 0x100;
  do {
    local_311 = 0;
    iVar7 = 0x7fffffff;
    uVar5 = 0;
    pbVar6 = &local_2ff;
    do {
      iVar1 = ((uint)pbVar6[-1] - (uint)*param_1) * ((uint)pbVar6[-1] - (uint)*param_1) * 3 +
              (((uint)pbVar6[1] - (uint)param_1[2]) * ((uint)pbVar6[1] - (uint)param_1[2]) +
              ((uint)*pbVar6 - (uint)param_1[1]) * ((uint)*pbVar6 - (uint)param_1[1]) * 2) * 2;
      if (iVar1 < iVar7) {
        if (iVar1 == 0) goto LAB_004329ed;
        local_311 = (byte)uVar5;
        iVar7 = iVar1;
      }
      uVar5 = uVar5 + 1;
      pbVar6 = pbVar6 + 3;
    } while ((int)uVar5 < 0x100);
    uVar5 = (uint)local_311;
LAB_004329ed:
    param_1 = param_1 + 3;
    *param_2 = (char)uVar5;
    param_2 = param_2 + 1;
    local_310 = local_310 + -1;
    if (local_310 == 0) {
      return 0;
    }
  } while( true );
}
