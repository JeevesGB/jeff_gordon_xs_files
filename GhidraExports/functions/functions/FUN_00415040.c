#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_00415040(uint param_1)

{
  undefined **ppuVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_1c;
  int local_10;
  int local_8;
  
  iVar4 = param_1;
  ppuVar1 = &PTR_s_sppsi2k_0045ba38 + param_1;
  local_10 = 0;
  bVar2 = true;
  FUN_0041e2e0((&PTR_s_sppsi2k_0045ba38)[param_1]);
  FUN_00415790((&PTR_DAT_00459990)[param_1]);
  DAT_00552390 = 0;
  if (DAT_0052ca20 == 0) {
    FUN_00413230();
    return 0xfffffffe;
  }
  FUN_00402ee0(DAT_0045fa04);
  FUN_0040aaa0(DAT_0045fa04,param_1);
  FUN_00422fb0(DAT_0045a5e8 * 0x663);
  FUN_00422f70(DAT_0045a5ec * 0x663);
  FUN_00423030(DAT_0045a5f4 * 0x663);
  FUN_004363a0();
  DAT_00552ec0 = DAT_00461f5c;
  FUN_00433fe0();
  DAT_005527a0 = 0;
  DAT_00552288 = DAT_004f7158;
  DAT_00551fac = 0;
  DAT_00552038 = 0;
  bVar3 = false;
  do {
    param_1 = 0xffffffff;
    local_1c = 0;
    if (bVar2) {
      if (DAT_00551bd0 == 0) {
        DAT_0052c8f4 = DAT_0052c8f4 + 1;
      }
      FUN_00403810(DAT_0045fa04);
      bVar2 = false;
    }
    FUN_00414ec0();
    FUN_004115c0(DAT_0052ca20,&DAT_0052cbc0,DAT_0045fa04);
    if (DAT_004ec84c != 0) goto LAB_004156e4;
    if (DAT_00551bd0 == 0) {
      if (DAT_00490afc == 0) {
        FUN_0041e5d0();
        iVar6 = DAT_00552ec0;
        if (0x15e < DAT_00552ec0) {
          iVar6 = 0x15e;
        }
        iVar5 = DAT_00461f5c / 2;
        if (iVar5 < iVar6) {
          do {
            iVar6 = iVar6 - DAT_00461f5c;
            DAT_0052c8e8 = (uint)(iVar5 < iVar6);
            if (DAT_00551bd0 == 0) {
              DAT_0052c8f4 = DAT_0052c8f4 + 1;
            }
            FUN_00403810(DAT_0045fa04);
            iVar5 = DAT_00461f5c / 2;
          } while (iVar5 < iVar6);
        }
        FUN_00423a50();
        FUN_004233e0();
      }
      else {
LAB_00415248:
        FUN_0040a330(DAT_0045fa04);
      }
    }
    else if (DAT_00490afc != 0) goto LAB_00415248;
    if (DAT_004e85c4 != 0) {
      FUN_0041fd80((&DAT_0052cce8)[DAT_005505f0 * 0xd6]);
    }
    FUN_0041e5f0();
    if (DAT_0045a5b0 == 0) {
      if (DAT_00551cdc == 0) {
        if (DAT_00551bd0 == 0) {
          iVar6 = FUN_00436690(1);
          if (iVar6 != 0) {
            DAT_00551bd0 = 1;
            FUN_0043af90();
          }
        }
        else {
          if (DAT_004e7a28 == 0) {
            local_8 = DAT_0045fa00;
            DAT_0045fa00 = (DAT_0051837c != 0) + 2;
            FUN_00414f30();
          }
          FUN_004163d0();
          if ((DAT_004e7a28 == 0) && (DAT_00551bd0 = 0, DAT_0045a5e4 != 0)) {
            FUN_0043afe0();
          }
          if (DAT_00551bd0 == 0) {
            DAT_0045fa00 = local_8;
          }
          if (DAT_004ec84c != 0) {
            if (DAT_00552390 == 0) goto LAB_004156e4;
            FUN_00414f30();
            DAT_004ec84c = 0;
            FUN_0043af90();
            DAT_0045a5b0 = 1;
            DAT_00552390 = 0;
            FUN_00402ee0(DAT_0045fa04);
            FUN_0040aaa0(DAT_0045fa04,iVar4);
            FUN_004363a0();
            DAT_00552288 = DAT_004f7158;
          }
        }
      }
      else {
        FUN_004161c0();
      }
    }
    else {
      if ((DAT_0046aea4 != 0) && ((DAT_004e83fc == 1 || (DAT_004e83fc == 0)))) {
        FUN_00417470(DAT_0046aea8);
      }
      FUN_00415e30();
      if (DAT_0045a5b0 == 0) {
        FUN_00414f30();
        if (DAT_004ec84c != 0) goto LAB_004156e4;
        if (-1 < DAT_004e8408) {
          param_1 = (uint)(byte)(&DAT_0045a5d0)[DAT_004e8408];
        }
        iVar6 = __strcmpi((&PTR_s_sppsi2k_0045ba38)[param_1],*ppuVar1);
        if (iVar6 != 0) {
          FUN_004350a0();
          goto LAB_004156e4;
        }
        FUN_00402ee0(DAT_0045fa04);
        FUN_0040aaa0(DAT_0045fa04,(&DAT_0045a5d0)[DAT_004e8408]);
        FUN_00410420(&DAT_0052cbc0 + DAT_005505f0 * 0xd6);
        FUN_004363a0();
        bVar2 = true;
      }
    }
    param_1 = 0xffffffff;
    DAT_00552ec0 = 0;
    iVar6 = FUN_00433fe0();
    for (DAT_00552ec0 = DAT_00552ec0 + iVar6; DAT_00552ec0 == 0; DAT_00552ec0 = DAT_00552ec0 + iVar6
        ) {
      local_1c = local_1c + 1;
      iVar6 = FUN_00433fe0();
    }
    if ((DAT_0045a618 != 0) && (DAT_0051837c == 0)) {
      FUN_00414f50(DAT_00552ec0,local_1c);
    }
    iVar6 = FUN_00436690(0x23);
    if (iVar6 != 0) {
      if (bVar3) {
        bVar3 = false;
      }
      DAT_00552288 = DAT_004f7158;
      DAT_005527a0 = 0;
      DAT_00551fac = 0;
      DAT_00552038 = 0;
    }
    if ((bVar3) && (DAT_00552ec0 < (int)(DAT_00461f5c * 5 + (DAT_00461f5c * 5 >> 0x1f & 3U)) >> 2))
    {
      do {
        iVar6 = FUN_00433fe0();
        DAT_00552ec0 = DAT_00552ec0 + iVar6;
        local_1c = local_1c + 1;
      } while (DAT_00552ec0 < (int)(DAT_00461f5c * 5 + (DAT_00461f5c * 5 >> 0x1f & 3U)) >> 2);
    }
    if ((DAT_0045a618 != 0) && (!bVar3)) {
      if (0xfa < DAT_00552ec0) {
        DAT_005527a0 = 0;
        DAT_00552288 = DAT_004f7158;
        DAT_00551fac = 0;
        DAT_00552038 = 0;
      }
      DAT_005527a0 = DAT_005527a0 + -1 + DAT_00552ec0 / DAT_00461f5c;
      if (DAT_00552288 < DAT_004f7158) {
        DAT_00551fac = (DAT_005527a0 + DAT_00551fac * 9) / 10;
        DAT_005527a0 = 0;
        DAT_00552288 = DAT_00552288 + DAT_00552c88;
        DAT_00552038 = DAT_00552038 + 1;
        if (3 < DAT_00552038) {
          if ((DAT_00552c00 <= DAT_00551fac) && (DAT_00551fac <= DAT_00552394)) {
            bVar3 = true;
          }
          DAT_00552038 = 3;
        }
      }
    }
    if (DAT_00550400 != 0) {
      FUN_00434690(s__d__d__d___d__<_d,_d>_0045a588,(int)(1000 / (longlong)DAT_00552ec0),
                   DAT_00552ec0,local_10,local_1c,DAT_00551fac,DAT_005527a0);
    }
    FUN_004350a0();
    if (DAT_00552390 != 0) {
      DAT_004ec84c = 0;
      FUN_0043af90();
      DAT_0045a5b0 = 1;
      DAT_00552390 = 0;
      FUN_00402ee0(DAT_0045fa04);
      FUN_0040aaa0(DAT_0045fa04,iVar4);
      FUN_004363a0();
      DAT_00552288 = DAT_004f7158;
    }
    if (local_10 < local_1c) {
      local_10 = local_1c;
    }
    if (DAT_004ec84c != 0) {
LAB_004156e4:
      FUN_00414f30();
      FUN_004241b0(0xffffffff);
      FUN_00414ef0();
      return param_1;
    }
  } while( true );
}
