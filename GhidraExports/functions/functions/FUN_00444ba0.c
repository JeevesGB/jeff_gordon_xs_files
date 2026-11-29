#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00444ba0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int local_70;
  int local_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_8;
  undefined4 local_4;
  
  local_6c = 0;
  iVar7 = *(int *)(param_1 + 0xc);
  if (0 < *(int *)(iVar7 + 0x24)) {
    piVar12 = (int *)(*(int *)(iVar7 + 0x28) + 0x14);
    do {
      FUN_00439990(*(undefined4 *)(piVar12[-3] + *(int *)(param_1 + 0x10) * 4));
      pfVar11 = (float *)piVar12[1];
      pfVar9 = (float *)piVar12[2];
      iVar13 = 0;
      if (0 < *piVar12) {
        do {
          fVar4 = pfVar11[2];
          fVar5 = pfVar11[1];
          fVar6 = *pfVar11;
          *pfVar9 = _DAT_006806c0 * fVar6 + _DAT_006806e0 * fVar4 + _DAT_006806d0 * fVar5 +
                    _DAT_006806f0;
          pfVar9[1] = _DAT_006806c4 * fVar6 + _DAT_006806d4 * fVar5 + _DAT_006806e4 * fVar4 +
                      _DAT_006806f4;
          fVar4 = _DAT_006806c8 * fVar6 + _DAT_006806d8 * fVar5 + _DAT_006806e8 * fVar4 +
                  _DAT_006806f8;
          pfVar9[2] = fVar4;
          if (fVar4 == 0.0) {
            pfVar9[2] = -1e-08;
          }
          iVar13 = iVar13 + 1;
          pfVar11 = pfVar11 + 8;
          pfVar9 = pfVar9 + 3;
        } while (iVar13 < *piVar12);
      }
      iVar13 = piVar12[2];
      iVar8 = piVar12[1];
      local_70 = 0;
      if (0 < piVar12[-2]) {
        piVar1 = piVar12 + -1;
        iVar14 = 4;
        do {
          uVar10 = (uint)*(ushort *)(iVar14 + -4 + *piVar1);
          puVar2 = (undefined4 *)(iVar13 + uVar10 * 0xc);
          if (*(float *)(iVar13 + 8 + uVar10 * 0xc) <= DAT_00461f6c) {
            local_60 = *puVar2;
            local_5c = puVar2[1];
            local_58 = puVar2[2];
            iVar3 = uVar10 * 0x20 + iVar8;
            local_48 = *(undefined4 *)(iVar3 + 0x18);
            local_44 = *(undefined4 *)(iVar3 + 0x1c);
            uVar10 = (uint)*(ushort *)(*piVar1 + -2 + iVar14);
            puVar2 = (undefined4 *)(iVar13 + uVar10 * 0xc);
            if (*(float *)(iVar13 + 8 + uVar10 * 0xc) <= DAT_00461f6c) {
              local_40 = *puVar2;
              local_3c = puVar2[1];
              local_38 = puVar2[2];
              iVar3 = uVar10 * 0x20 + iVar8;
              local_28 = *(undefined4 *)(iVar3 + 0x18);
              local_24 = *(undefined4 *)(iVar3 + 0x1c);
              uVar10 = (uint)*(ushort *)(*piVar1 + iVar14);
              puVar2 = (undefined4 *)(iVar13 + uVar10 * 0xc);
              if (*(float *)(iVar13 + 8 + uVar10 * 0xc) <= DAT_00461f6c) {
                local_20 = *puVar2;
                local_1c = puVar2[1];
                local_18 = puVar2[2];
                iVar3 = uVar10 * 0x20 + iVar8;
                local_8 = *(undefined4 *)(iVar3 + 0x18);
                local_4 = *(undefined4 *)(iVar3 + 0x1c);
                FUN_004414b0(&local_60);
                DAT_00680240 = DAT_00680240 + 1;
                DAT_00680ba0 = DAT_00680ba0 + 1;
              }
            }
          }
          local_70 = local_70 + 3;
          iVar14 = iVar14 + 6;
        } while (local_70 < piVar12[-2]);
      }
      local_6c = local_6c + 1;
      piVar12 = piVar12 + 10;
    } while (local_6c < *(int *)(iVar7 + 0x24));
  }
  return 0;
}
