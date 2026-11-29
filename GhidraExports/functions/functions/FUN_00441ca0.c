#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00441ca0(uint param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
                 int param_7,uint param_8,uint param_9)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  ushort *puVar10;
  ushort *puVar11;
  
  iVar4 = param_8;
  iVar3 = param_5;
  iVar2 = DAT_00680c44;
  iVar6 = param_4;
  iVar9 = param_1;
  iVar7 = param_2;
  if (param_2 < (int)param_1) {
    param_5 = param_6;
    param_6 = iVar3;
    param_8 = param_9;
    param_9 = iVar4;
    iVar6 = param_3;
    param_3 = param_4;
    iVar9 = param_2;
    iVar7 = param_1;
  }
  param_2 = iVar7 - iVar9 >> 0x10;
  if (param_2 == 0) {
    param_2 = 0;
    param_6 = 0;
    param_4 = 0;
  }
  else {
    param_4 = (iVar6 - param_3) / param_2;
    param_6 = (int)(param_6 - param_5) / param_2;
    param_2 = (int)(param_9 - param_8) / param_2;
  }
  iVar3 = iVar7 + -0x41 >> 0x10;
  iVar6 = iVar9 + 0xffbe >> 0x10;
  puVar10 = (ushort *)(DAT_00680ce4 + ((DAT_00680cd0 / 2) * param_7 + iVar6) * 2);
  puVar11 = (ushort *)(DAT_00680724 + ((DAT_00680710 / 2) * param_7 + iVar6) * 2);
  param_9 = (iVar3 - iVar6) + 1;
  param_3 = param_3 * DAT_00680c2c;
  iVar9 = param_4 * DAT_00680c2c;
  param_5 = param_5 * DAT_00680c28;
  iVar4 = param_6 * DAT_00680c28;
  if (iVar6 < 0) {
    iVar7 = -iVar6;
    puVar10 = puVar10 + -iVar6;
    puVar11 = puVar11 + -iVar6;
    param_9 = param_9 + iVar6;
    param_3 = param_3 + iVar7 * iVar9;
    param_5 = param_5 + iVar7 * iVar4;
    param_8 = param_8 + iVar7 * param_2;
  }
  if (DAT_00680ccc <= iVar3) {
    param_9 = (param_9 - 1) + (DAT_00680ccc - iVar3);
  }
  iVar3 = 0x1f;
  if (DAT_00680c30 / 2 != 0) {
    for (; (uint)(DAT_00680c30 / 2) >> iVar3 == 0; iVar3 = iVar3 + -1) {
    }
  }
  if (-1 < (int)param_9) {
    bVar5 = (byte)iVar3;
    if (DAT_00465248 == 0) {
      if ((DAT_0046524c == 0) || (DAT_00680780 == 0)) {
        if (0xf < (int)param_9) {
          param_8 = param_9 >> 4;
          puVar11 = puVar10;
          do {
            *puVar11 = *(ushort *)
                        (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            iVar3 = param_5 + iVar4;
            iVar6 = param_3 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[1] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[2] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[3] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[4] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[5] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            iVar6 = iVar6 + iVar9;
            iVar3 = iVar3 + iVar4;
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            puVar11[6] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[7] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[8] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[9] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[10] = *(ushort *)
                           (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                    2);
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[0xb] = *(ushort *)
                            (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                     2);
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar10 = puVar11 + 0x10;
            puVar11[0xc] = *(ushort *)
                            (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                     2);
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[0xd] = *(ushort *)
                            (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                     2);
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[0xe] = *(ushort *)
                            (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                     2);
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[0xf] = *(ushort *)
                            (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                     2);
            param_3 = iVar6 + iVar9;
            param_5 = iVar3 + iVar4;
            param_9 = param_9 - 0x10;
            param_8 = param_8 - 1;
            puVar11 = puVar10;
          } while (param_8 != 0);
        }
        if (3 < (int)param_9) {
          param_8 = param_9 >> 2;
          puVar11 = puVar10;
          do {
            puVar10 = puVar11 + 4;
            *puVar11 = *(ushort *)
                        (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            iVar3 = param_5 + iVar4;
            iVar6 = param_3 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[1] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[2] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[3] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
            param_3 = iVar6 + iVar9;
            param_5 = iVar3 + iVar4;
            param_9 = param_9 - 4;
            param_8 = param_8 - 1;
            puVar11 = puVar10;
          } while (param_8 != 0);
        }
        if (param_9 != 0) {
          param_8 = param_9;
          do {
            *puVar10 = *(ushort *)
                        (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            param_3 = param_3 + iVar9;
            param_5 = param_5 + iVar4;
            param_8 = param_8 - 1;
            puVar10 = puVar10 + 1;
          } while (param_8 != 0);
        }
      }
      else {
        if (0xf < (int)param_9) {
          param_4 = param_9 >> 4;
          do {
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              *puVar10 = uVar8;
            }
            iVar3 = param_5 + iVar4;
            iVar6 = param_3 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[1] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[2] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[3] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[4] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[5] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[6] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[7] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[8] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[9] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[10] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[0xb] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[0xc] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[0xd] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[0xe] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[0xf] = uVar8;
            }
            param_3 = iVar6 + iVar9;
            param_5 = iVar3 + iVar4;
            puVar10 = puVar10 + 0x10;
            param_9 = param_9 - 0x10;
            param_4 = param_4 - 1;
          } while (param_4 != 0);
        }
        if (3 < (int)param_9) {
          param_6 = param_9 >> 2;
          do {
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              *puVar10 = uVar8;
            }
            iVar3 = param_5 + iVar4;
            iVar6 = param_3 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[1] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[2] = uVar8;
            }
            iVar3 = iVar3 + iVar4;
            iVar6 = iVar6 + iVar9;
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              puVar10[3] = uVar8;
            }
            param_3 = iVar6 + iVar9;
            param_5 = iVar3 + iVar4;
            puVar10 = puVar10 + 4;
            param_9 = param_9 - 4;
            param_6 = param_6 - 1;
          } while (param_6 != 0);
        }
        if (param_9 != 0) {
          param_6 = param_9;
          do {
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              *puVar10 = uVar8;
            }
            param_3 = param_3 + iVar9;
            puVar10 = puVar10 + 1;
            param_5 = param_5 + iVar4;
            param_6 = param_6 - 1;
          } while (param_6 != 0);
          return;
        }
      }
    }
    else if ((DAT_0046524c == 0) || (DAT_00680780 == 0)) {
      iVar3 = param_8;
      if (0xf < (int)param_9) {
        param_8 = param_9 >> 4;
        do {
          if ((ushort)iVar3 <= *puVar11) {
            *puVar11 = (ushort)iVar3;
            *puVar10 = *(ushort *)
                        (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
          }
          iVar7 = param_3 + iVar9;
          iVar6 = param_5 + iVar4;
          uVar8 = (ushort)(iVar3 + param_2);
          if (uVar8 <= puVar11[1]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[1] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[1] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[2]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[2] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[2] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[3]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[3] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[3] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[4]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[4] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[4] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[5]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[5] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[5] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[6]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[6] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[6] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[7]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[7] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[7] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[8]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[8] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[8] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[9]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[9] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[9] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[10]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[10] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[10] = *(ushort *)
                           (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                    2);
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[0xb]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[0xb] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[0xb] = *(ushort *)
                            (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                     2);
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[0xc]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[0xc] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[0xc] = *(ushort *)
                            (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                     2);
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[0xd]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[0xd] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[0xd] = *(ushort *)
                            (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                     2);
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[0xe]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[0xe] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[0xe] = *(ushort *)
                            (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                     2);
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[0xf]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[0xf] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[0xf] = *(ushort *)
                            (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) *
                                     2);
          }
          param_3 = iVar7 + iVar9;
          puVar10 = puVar10 + 0x10;
          param_5 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          puVar11 = puVar11 + 0x10;
          param_9 = param_9 - 0x10;
          param_8 = param_8 - 1;
        } while (param_8 != 0);
      }
      if (3 < (int)param_9) {
        param_8 = param_9 >> 2;
        do {
          if ((ushort)iVar3 <= *puVar11) {
            *puVar11 = (ushort)iVar3;
            *puVar10 = *(ushort *)
                        (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
          }
          iVar7 = param_3 + iVar9;
          iVar6 = param_5 + iVar4;
          uVar8 = (ushort)(iVar3 + param_2);
          if (uVar8 <= puVar11[1]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[1] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[1] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[2]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[2] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[2] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          iVar7 = iVar7 + iVar9;
          iVar6 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          uVar8 = (ushort)iVar3;
          if (uVar8 <= puVar11[3]) {
            param_5._2_2_ = (short)((uint)iVar6 >> 0x10);
            puVar11[3] = uVar8;
            param_3._2_2_ = (short)((uint)iVar7 >> 0x10);
            puVar10[3] = *(ushort *)
                          (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2
                          );
          }
          param_3 = iVar7 + iVar9;
          puVar10 = puVar10 + 4;
          param_5 = iVar6 + iVar4;
          iVar3 = iVar3 + param_2;
          puVar11 = puVar11 + 4;
          param_9 = param_9 - 4;
          param_8 = param_8 - 1;
        } while (param_8 != 0);
      }
      if (param_9 != 0) {
        param_8 = param_9;
        do {
          if ((ushort)iVar3 <= *puVar11) {
            *puVar11 = (ushort)iVar3;
            *puVar10 = *(ushort *)
                        (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
          }
          param_3 = param_3 + iVar9;
          puVar10 = puVar10 + 1;
          param_5 = param_5 + iVar4;
          puVar11 = puVar11 + 1;
          iVar3 = iVar3 + param_2;
          param_8 = param_8 - 1;
        } while (param_8 != 0);
        return;
      }
    }
    else {
      if (0xf < (int)param_9) {
        param_1 = param_9 >> 4;
        do {
          if ((ushort)param_8 <= *puVar11) {
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              *puVar10 = uVar8;
              *puVar11 = (ushort)param_8;
            }
          }
          iVar6 = param_3 + iVar9;
          iVar3 = param_5 + iVar4;
          uVar8 = (ushort)(param_8 + param_2);
          if (uVar8 <= puVar11[1]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[1] = uVar1;
              puVar11[1] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = param_8 + param_2 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[2]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[2] = uVar1;
              puVar11[2] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[3]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[3] = uVar1;
              puVar11[3] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[4]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[4] = uVar1;
              puVar11[4] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[5]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[5] = uVar1;
              puVar11[5] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[6]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[6] = uVar1;
              puVar11[6] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[7]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[7] = uVar1;
              puVar11[7] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[8]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[8] = uVar1;
              puVar11[8] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[9]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[9] = uVar1;
              puVar11[9] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[10]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[10] = uVar1;
              puVar11[10] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[0xb]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[0xb] = uVar1;
              puVar11[0xb] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[0xc]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[0xc] = uVar1;
              puVar11[0xc] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[0xd]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[0xd] = uVar1;
              puVar11[0xd] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[0xe]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[0xe] = uVar1;
              puVar11[0xe] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[0xf]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[0xf] = uVar1;
              puVar11[0xf] = uVar8;
            }
          }
          param_3 = iVar6 + iVar9;
          puVar10 = puVar10 + 0x10;
          param_5 = iVar3 + iVar4;
          param_8 = iVar7 + param_2;
          puVar11 = puVar11 + 0x10;
          param_9 = param_9 - 0x10;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      if (3 < (int)param_9) {
        param_1 = param_9 >> 2;
        do {
          if ((ushort)param_8 <= *puVar11) {
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              *puVar10 = uVar8;
              *puVar11 = (ushort)param_8;
            }
          }
          iVar6 = param_3 + iVar9;
          iVar3 = param_5 + iVar4;
          uVar8 = (ushort)(param_8 + param_2);
          if (uVar8 <= puVar11[1]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[1] = uVar1;
              puVar11[1] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = param_8 + param_2 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[2]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[2] = uVar1;
              puVar11[2] = uVar8;
            }
          }
          iVar6 = iVar6 + iVar9;
          iVar3 = iVar3 + iVar4;
          iVar7 = iVar7 + param_2;
          uVar8 = (ushort)iVar7;
          if (uVar8 <= puVar11[3]) {
            param_5._2_2_ = (short)((uint)iVar3 >> 0x10);
            param_3._2_2_ = (short)((uint)iVar6 >> 0x10);
            uVar1 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar1 != (int)DAT_0067fe74) {
              puVar10[3] = uVar1;
              puVar11[3] = uVar8;
            }
          }
          param_3 = iVar6 + iVar9;
          puVar10 = puVar10 + 4;
          param_5 = iVar3 + iVar4;
          param_8 = iVar7 + param_2;
          puVar11 = puVar11 + 4;
          param_9 = param_9 - 4;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      if (param_9 != 0) {
        do {
          if ((ushort)param_8 <= *puVar11) {
            uVar8 = *(ushort *)
                     (iVar2 + (((int)param_5._2_2_ << (bVar5 & 0x1f)) + (int)param_3._2_2_) * 2);
            if ((uint)uVar8 != (int)DAT_0067fe74) {
              *puVar10 = uVar8;
              *puVar11 = (ushort)param_8;
            }
          }
          param_3 = param_3 + iVar9;
          puVar10 = puVar10 + 1;
          param_5 = param_5 + iVar4;
          puVar11 = puVar11 + 1;
          param_8 = param_8 + param_2;
          param_9 = param_9 - 1;
        } while (param_9 != 0);
        return;
      }
    }
  }
  return;
}
