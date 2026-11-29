#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00402ee0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float10 fVar15;
  char *pcVar16;
  undefined *local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_0067dff4 = 0x4c71b300;
  DAT_0067dfe8 = 0;
  DAT_0067dfe4 = 0;
  DAT_0067e010 = 0;
  DAT_0067e00c = 0;
  DAT_0052c910 = 0xfffffc19;
  DAT_0067e138 = 0;
  _DAT_0067ddbc = 0;
  DAT_0067dd40 = 0;
  DAT_0067ddc0 = 0;
  _DAT_0067dc44 = 0;
  DAT_0067dc8c = 0;
  _DAT_0067e144 = 0;
  DAT_0067d540 = 0;
  FUN_0040bf60();
  puVar13 = &DAT_0067dd60;
  for (iVar10 = 0x14; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  FUN_00404560();
  iVar10 = 0;
  local_8 = 0;
  local_4 = 0;
  local_10 = &DAT_0052a720;
  if (0 < param_1) {
    puVar14 = &DAT_005351ac;
    puVar13 = &DAT_0052cc20;
    do {
      puVar13[0x32] = puVar14 + -3;
      puVar13[0x4f] = 0;
      *puVar13 = 0;
      puVar13[-1] = 0;
      puVar13[-0x18] = iVar10;
      puVar13[0x30] = &DAT_00550460;
      puVar13[0xe] = local_10;
      puVar13[0xbd] = 0x3f800000;
      puVar13[0x38] = 0;
      FUN_0042e020(0);
      puVar13[0x69] = 0;
      puVar13[0x6a] = 0;
      puVar13[0x73] = 0;
      puVar13[0x74] = 0;
      iVar9 = (param_1 - iVar10) + -1;
      puVar13[0x6b] = iVar9;
      puVar13[0x6c] = iVar9;
      iVar9 = DAT_0052cba4;
      iVar11 = (*(short *)(DAT_0052cba4 + 4) + -0x14 + (iVar10 - param_1) * 4) %
               (int)*(short *)(DAT_0052cba4 + 4);
      puVar13[0x40] = iVar11;
      iVar7 = iVar11 + 3;
      puVar13[0x42] = iVar11;
      puVar13[0x41] = iVar7;
      if (*(short *)(iVar9 + 4) <= iVar7) {
        puVar13[0x41] = iVar7 - *(short *)(iVar9 + 4);
      }
      puVar13[0x39] = 0;
      puVar13[0x75] = 0x42c80000;
      iVar9 = DAT_005518e4;
      puVar13[0x76] = 0x32;
      puVar13[0x72] = 0xffffffff;
      iVar9 = iVar9 + puVar13[0x40] * 0x84;
      puVar13[0x35] = iVar9;
      iVar11 = DAT_005518e4;
      puVar13[0x37] = iVar9;
      puVar13[3] = 1;
      iVar7 = puVar13[-0x18];
      puVar13[0x36] = iVar11 + puVar13[0x41] * 0x84;
      puVar13[0x56] = 0;
      (&DAT_00550628)[iVar7 * 3] = 0xffffffff;
      (&DAT_00550624)[iVar7 * 3] = 0;
      iVar7 = DAT_005518e4;
      fVar1 = *(float *)(iVar9 + 0x10) + (float)puVar13[0x3d];
      puVar13[0x6f] = fVar1;
      puVar13[0x70] = fVar1;
      fVar1 = *(float *)(iVar7 + 0x10);
      puVar14[-2] = puVar13 + -0x18;
      puVar13[0x43] = 0;
      fVar2 = (float)puVar13[0x6f];
      puVar14[-3] = iVar10;
      puVar13[0x6d] = fVar2 - fVar1 * 1.0;
      FUN_00426510(puVar14 + -3);
      if (iVar10 == 0) {
        FUN_0040f380();
      }
      else {
        puVar13[0xb9] = iVar10;
        do {
          uVar8 = FUN_0041f890(0x30,&local_8);
          uVar12 = (int)uVar8 >> 0x1f;
          iVar7 = (int)(uVar8 + (uVar12 & 7)) >> 3;
          iVar9 = ((uVar8 ^ uVar12) - uVar12 & 7 ^ uVar12) - uVar12;
          bVar6 = true;
          if ((DAT_00551fb0 == 0) && (iVar7 == 5)) {
            bVar6 = false;
          }
          if ((DAT_00551e10 == 0) && (iVar7 == 3)) {
            bVar6 = false;
          }
          if ((iVar7 == DAT_004e8404) && (iVar9 == DAT_004e840c)) {
            bVar6 = false;
          }
        } while (!bVar6);
        FUN_0040f490(iVar10,iVar7,iVar9);
      }
      uVar3 = puVar13[0x4e];
      iVar9 = puVar13[0xe];
      puVar14[6] = uVar3;
      *(undefined4 *)(iVar9 + 0x50) = uVar3;
      iVar9 = puVar13[0x35];
      uVar3 = **(undefined4 **)(iVar9 + 8);
      puVar13[0x48] = uVar3;
      puVar14[-1] = uVar3;
      uVar3 = *(undefined4 *)(*(int *)(iVar9 + 8) + 4);
      puVar13[0x49] = uVar3;
      *puVar14 = uVar3;
      uVar3 = *(undefined4 *)(*(int *)(iVar9 + 8) + 8);
      puVar14[0x1b1] = 1;
      puVar13[0x4a] = uVar3;
      puVar14[1] = uVar3;
      puVar14[2] = puVar14[-1];
      puVar14[3] = *puVar14;
      uVar3 = puVar14[1];
      puVar13[0x81] = iVar10 + 5;
      puVar14[4] = uVar3;
      FUN_00401ce0(puVar13 + -0x18);
      iVar9 = puVar13[0x35];
      puVar13[0x37] = iVar9;
      uVar3 = **(undefined4 **)(iVar9 + 8);
      puVar13[0x48] = uVar3;
      puVar14[-1] = uVar3;
      uVar3 = *(undefined4 *)(*(int *)(iVar9 + 8) + 4);
      puVar13[0x49] = uVar3;
      *puVar14 = uVar3;
      uVar3 = *(undefined4 *)(*(int *)(iVar9 + 8) + 8);
      puVar14[1] = uVar3;
      uVar4 = *puVar14;
      uVar5 = puVar14[1];
      puVar14[2] = puVar14[-1];
      puVar13[0x4a] = uVar3;
      puVar14[3] = uVar4;
      puVar14[4] = uVar5;
      iVar9 = puVar13[0x36];
      puVar13[0x58] = **(undefined4 **)(iVar9 + 8);
      puVar13[0x59] = *(undefined4 *)(*(int *)(iVar9 + 8) + 4);
      fVar1 = *(float *)(*(int *)(iVar9 + 8) + 8);
      fVar15 = (float10)fpatan((float10)(float)puVar13[0x58] - (float10)(float)puVar13[0x48],
                               (float10)fVar1 - (float10)(float)puVar13[0x4a]);
      puVar13[0x57] = (float)fVar15;
      puVar13[0x5a] = fVar1;
      puVar13[0x4e] = (float)fVar15;
      if (3.1415927 < (float)puVar13[0x57]) {
        fVar1 = (float)puVar13[0x4e];
        puVar13[0x4e] = fVar1 - 6.2831855;
        puVar13[0x57] = fVar1 - 6.2831855;
      }
      if ((float)puVar13[0x57] < -3.1415927) {
        fVar1 = (float)puVar13[0x4e];
        puVar13[0x4e] = fVar1 - -6.2831855;
        puVar13[0x57] = fVar1 - -6.2831855;
      }
      uVar3 = puVar13[0x4e];
      iVar9 = puVar13[0xe];
      puVar14[6] = uVar3;
      *(undefined4 *)(iVar9 + 0x50) = uVar3;
      FUN_00425c50(puVar14 + -3);
      iVar9 = puVar13[0x6b];
      (&DAT_0067dca0)[puVar13[0x6c]] = puVar13 + -0x18;
      iVar7 = DAT_004f7158 + -1000;
      (&DAT_0052ca80)[iVar9] = (int)(puVar13 + -0x18);
      puVar13[0xbc] = iVar7;
      puVar13[0xba] = 0;
      iVar10 = iVar10 + 1;
      puVar14 = puVar14 + 0x2b7;
      local_10 = local_10 + 0xd8;
      puVar13 = puVar13 + 0xd6;
    } while (iVar10 < param_1);
  }
  if (((1 < param_1) && ((0 < DAT_004e83f8 || (DAT_004e7a9c != 0)))) || (DAT_004e7aa4 != 0)) {
    FUN_0040f490(1,0,8);
    if (DAT_004e83f8 == 2) {
      pcVar16 = s_CPUGripAdjustJeffUC_004582c4;
    }
    else {
      pcVar16 = s_CPUGripAdjustJeff_004582b0;
    }
    fVar15 = (float10)FUN_0042a2f0(pcVar16,0xffffffff,0xffffffff,0x3f99999a);
    _DAT_005365e0 = (float)fVar15;
    if (DAT_00460a3c == 1) {
      DAT_00460a3c = -1;
    }
    if (DAT_00460a38 == 1) {
      DAT_00460a38 = -1;
    }
  }
  iVar10 = DAT_0052ca80;
  DAT_0067e010 = DAT_0052ca80;
  DAT_0067dfe8 = DAT_0052ca80;
  *(undefined **)(DAT_0052ca80 + 0x22c) = &DAT_0067dde0;
  *(undefined **)(iVar10 + 0x204) = &DAT_0067dde0;
  *(undefined4 *)(iVar10 + 0x230) = 0;
  *(undefined4 *)(iVar10 + 0x208) = 0;
  if (1 < param_1) {
    iVar10 = param_1 + -1;
    iVar9 = 0;
    do {
      iVar7 = *(int *)((int)&DAT_0052ca84 + iVar9);
      iVar11 = *(int *)((int)&DAT_0052ca80 + iVar9);
      iVar10 = iVar10 + -1;
      *(int *)(iVar7 + 0x22c) = iVar11;
      *(int *)(iVar11 + 0x230) = iVar7;
      *(undefined4 *)(iVar7 + 0x230) = 0;
      iVar7 = *(int *)((int)&DAT_0067dca4 + iVar9);
      iVar11 = *(int *)((int)&DAT_0067dca0 + iVar9);
      *(int *)(iVar7 + 0x204) = iVar11;
      *(int *)(iVar11 + 0x208) = iVar7;
      *(undefined4 *)(iVar7 + 0x208) = 0;
      iVar9 = iVar9 + 4;
    } while (iVar10 != 0);
  }
  DAT_0067dfe4 = (&DAT_0052ca7c)[param_1];
  DAT_0067e00c = DAT_0067dfe4;
  FUN_004034d0(param_1);
  FUN_00402e40();
  DAT_0055279c = 0;
  _DAT_004e864c = 0;
  DAT_0067e148 = 0;
  DAT_005505f4 = 0;
  DAT_0052ca2c = 0;
  FUN_004234d0();
  DAT_0067ddc0 = 0;
  DAT_0067e138 = 0;
  DAT_0067dc40 = 0;
  DAT_0067dd40 = 0;
  return 0;
}
