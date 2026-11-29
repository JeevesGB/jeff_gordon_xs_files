#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_004448d0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  bool bVar8;
  undefined1 local_b8 [8];
  int local_b0 [16];
  uint local_70;
  undefined4 uStack_6c;
  uint local_68;
  undefined4 uStack_64;
  uint local_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  int local_50;
  float local_4c;
  int local_48;
  float local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar5 = 0;
  piVar6 = local_b0;
  pfVar7 = param_1;
  while( true ) {
    FUN_0043d630(&local_14,&local_18,&param_1,*pfVar7,pfVar7[1],pfVar7[2],&DAT_006806c0);
    if ((float)param_1 == 0.0) {
      param_1 = (float *)0xb22bcc77;
    }
    local_58 = DAT_004f70dc;
    uStack_54 = 0;
    uStack_6c = 0;
    local_70 = DAT_004f70e0;
    local_10 = (local_14 / (float)param_1) * (float)DAT_004f70dc * 0.5 + (float)DAT_004f70dc * 0.5;
    local_c = -((local_18 / (float)param_1) * (float)DAT_004f70e0 * 0.5) + (float)DAT_004f70e0 * 0.5
    ;
    local_38 = (int)ROUND((float)param_1 * 65536.0);
    bVar8 = local_38 < 0;
    *piVar6 = local_38;
    if (bVar8) {
      return 0;
    }
    local_50 = (int)ROUND(local_10 * 65536.0);
    piVar6[-2] = local_50;
    local_28 = (int)ROUND(local_c * 65536.0);
    local_4c = 65536.0;
    piVar6[-1] = local_28;
    local_30 = (int)ROUND(local_4c);
    local_44 = 65536.0;
    *piVar6 = local_30;
    local_1c = (int)ROUND(local_44);
    fVar1 = pfVar7[6];
    piVar6[1] = local_1c;
    local_48 = (int)ROUND(fVar1 * 65536.0);
    fVar1 = pfVar7[7];
    piVar6[2] = local_48;
    local_40 = (int)ROUND(fVar1 * 65536.0);
    fVar1 = pfVar7[2];
    fVar2 = pfVar7[1];
    fVar3 = *pfVar7;
    piVar6[3] = local_40;
    fVar4 = _DAT_006806c8 * fVar3 + _DAT_006806d8 * fVar2 + _DAT_006806e8 * fVar1 + _DAT_006806f8;
    if (fVar4 == 0.0) {
      fVar4 = -1e-08;
    }
    uStack_5c = 0;
    local_60 = DAT_004f70dc;
    local_68 = DAT_004f70e0;
    uStack_64 = 0;
    local_10 = ((_DAT_006806c0 * fVar3 + _DAT_006806d0 * fVar2 + _DAT_006806e0 * fVar1 +
                _DAT_006806f0) / fVar4) * (float)DAT_004f70dc * 0.5 + (float)DAT_004f70dc * 0.5;
    local_c = -(((_DAT_006806c4 * fVar3 + _DAT_006806d4 * fVar2 + _DAT_006806e4 * fVar1 +
                 _DAT_006806f4) / fVar4) * (float)DAT_004f70e0 * 0.5) + (float)DAT_004f70e0 * 0.5;
    local_20 = (int)ROUND(fVar4 * 65536.0);
    bVar8 = local_20 < 0;
    *piVar6 = local_20;
    if (bVar8) break;
    local_24 = (int)ROUND(local_10 * 65536.0);
    fVar1 = local_c * 65536.0;
    piVar6[-2] = local_24;
    local_2c = (int)ROUND(fVar1);
    fVar1 = pfVar7[6];
    piVar6[-1] = local_2c;
    local_34 = (int)ROUND(fVar1 * 65536.0);
    fVar1 = pfVar7[7];
    piVar6[2] = local_34;
    local_3c = (int)ROUND(fVar1 * 65536.0);
    pfVar7 = pfVar7 + 8;
    local_8 = fVar1 * 65536.0;
    piVar6[3] = local_3c;
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 6;
    if (2 < iVar5) {
      FUN_00443540(local_b8);
      return 0;
    }
  }
  return 0;
}
