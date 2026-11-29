#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00415b50(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined **ppuVar6;
  char local_10 [16];
  
  iVar2 = param_1;
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    iVar2 = param_1 + -0x20;
  }
  if ((iVar2 < 0x41) || (0x5a < iVar2)) {
    if (iVar2 == 0xd) {
      iVar2 = 0;
      iVar5 = DAT_00552760;
      do {
        iVar3 = iVar2;
        iVar5 = iVar5 + -1;
        if (iVar5 < 0) {
          iVar5 = 0xf;
        }
        local_10[iVar3] = s_ONMLKJIHGFEDCBATAEHCNACI_00459d20[iVar5];
        iVar2 = iVar3 + 1;
      } while (iVar3 + 1 < 0xf);
      local_10[iVar3 + 1] = '\0';
      iVar2 = 0;
      if (PTR_s_EVIRDEERF_00459ce8 != (undefined *)0x0) {
        ppuVar6 = &PTR_s_EVIRDEERF_00459ce8;
        pcVar4 = PTR_s_EVIRDEERF_00459ce8;
        while( true ) {
          if (*pcVar4 == local_10[0]) {
            do {
              pcVar1 = pcVar4 + 1;
              pcVar4 = pcVar4 + 1;
            } while (*pcVar1 == pcVar4[(int)(local_10 + -(int)*ppuVar6)]);
          }
          if (*pcVar4 == '\0') break;
          pcVar4 = ppuVar6[1];
          ppuVar6 = ppuVar6 + 1;
          iVar2 = iVar2 + 1;
          if (pcVar4 == (char *)0x0) {
            return param_1;
          }
        }
        FUN_00415840(iVar2,param_2);
        s_ONMLKJIHGFEDCBATAEHCNACI_00459d20[DAT_00552760] = ' ';
        DAT_00552760 = DAT_00552760 + 1;
        if (0xf < DAT_00552760) {
          DAT_00552760 = 0;
        }
        return 0;
      }
    }
  }
  else {
    s_ONMLKJIHGFEDCBATAEHCNACI_00459d20[DAT_00552760] = (char)iVar2;
    DAT_00552760 = DAT_00552760 + 1;
    if (0xf < DAT_00552760) {
      DAT_00552760 = 0;
      return param_1;
    }
  }
  return param_1;
}
