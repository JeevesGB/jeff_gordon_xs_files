#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00448570(int param_1,int *param_2,int *param_3)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int *piVar13;
  short *psVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int local_38;
  int local_30;
  int local_2c;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  short *local_14;
  int local_c;
  int local_8;
  int local_4;
  
  *(int **)(param_1 + 0x24) = param_3;
  local_38 = 0;
  iVar3 = FUN_004342b0((int)param_3 * 0x28,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653ec + 0x13);
  *(int *)(param_1 + 0x28) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  piVar13 = *(int **)(param_1 + 0x18);
  local_30 = 0;
  local_24 = (int *)0x0;
  local_20 = 0;
  iVar4 = FUN_004342b0(iVar3 * 0xc0,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653ec + 0x22);
  if (iVar4 != 0) {
    local_30 = FUN_004342b0(iVar3 * 0x24,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653ec + 0x25);
    if (((local_30 != 0) &&
        (local_18 = FUN_004342b0(iVar3 * 0x24,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653ec + 0x28
                                ), local_18 != 0)) &&
       (local_24 = (int *)FUN_004342b0(iVar3 * 0xc,s_C__RS_RSGfx_gfx3Dload_c_004653f0,
                                       DAT_004653ec + 0x2b), local_24 != (int *)0x0)) {
      iVar5 = iVar3 * 6;
      local_20 = FUN_004342b0(iVar5,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653ec + 0x2e);
      if (((local_20 != 0) &&
          (local_4 = FUN_004342b0(iVar5,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653ec + 0x32),
          local_4 != 0)) &&
         (local_14 = (short *)FUN_004342b0(iVar5,s_C__RS_RSGfx_gfx3Dload_c_004653f0,
                                           DAT_004653ec + 0x36), local_14 != (short *)0x0)) {
        if (0 < iVar3) {
          local_2c = 0;
          local_c = iVar3;
          do {
            iVar5 = 0;
            if (0 < (int)param_3) {
              piVar6 = param_2;
              do {
                if (*(int *)(*piVar13 + 0x20) == *(int *)(*piVar6 + 0x20)) {
                  *(int *)(*(int *)(param_1 + 0x28) + 0xc + iVar5 * 0x28) =
                       *(int *)(*(int *)(param_1 + 0x28) + 0xc + iVar5 * 0x28) + piVar13[3];
                  local_8 = iVar5;
                  break;
                }
                iVar5 = iVar5 + 1;
                piVar6 = piVar6 + 1;
              } while (iVar5 < (int)param_3);
            }
            iVar5 = 0;
            if (0 < piVar13[3]) {
              do {
                iVar10 = 0;
                bVar2 = false;
                if (0 < local_38) {
                  pfVar7 = (float *)(iVar4 + 4);
                  piVar6 = local_24;
                  do {
                    if ((*piVar6 == *piVar13) && (pfVar7[3] == (float)piVar13[(iVar5 + 1) * 8])) {
                      fVar1 = pfVar7[-1] - (float)piVar13[iVar5 * 8 + 4];
                      if (fVar1 < 0.0) {
                        fVar1 = -fVar1;
                      }
                      if (fVar1 <= 0.0) {
                        fVar1 = *pfVar7 - (float)piVar13[iVar5 * 8 + 5];
                        if (fVar1 < 0.0) {
                          fVar1 = -fVar1;
                        }
                        if (fVar1 <= 0.0) {
                          fVar1 = pfVar7[1] - (float)piVar13[iVar5 * 8 + 6];
                          if (fVar1 < 0.0) {
                            fVar1 = -fVar1;
                          }
                          if (fVar1 <= 0.0) {
                            fVar1 = pfVar7[5] - (float)piVar13[iVar5 * 8 + 10];
                            if (fVar1 < 0.0) {
                              fVar1 = -fVar1;
                            }
                            if (fVar1 <= 0.01) {
                              fVar1 = pfVar7[6] - (float)piVar13[iVar5 * 8 + 0xb];
                              if (fVar1 < 0.0) {
                                fVar1 = -fVar1;
                              }
                              if (fVar1 <= 0.01) {
                                bVar2 = true;
                                break;
                              }
                            }
                          }
                        }
                      }
                    }
                    iVar10 = iVar10 + 1;
                    piVar6 = piVar6 + 1;
                    pfVar7 = pfVar7 + 8;
                  } while (iVar10 < local_38);
                }
                if (!bVar2) {
                  piVar6 = (int *)(iVar10 * 0x20 + iVar4);
                  *piVar6 = piVar13[iVar5 * 8 + 4];
                  piVar6[1] = piVar13[iVar5 * 8 + 5];
                  piVar6[2] = piVar13[iVar5 * 8 + 6];
                  piVar6[6] = piVar13[iVar5 * 8 + 10];
                  piVar6[7] = piVar13[iVar5 * 8 + 0xb];
                  piVar6[4] = piVar13[(iVar5 + 1) * 8];
                  local_24[iVar10] = *piVar13;
                  piVar6 = (int *)(*(int *)(param_1 + 0x28) + 0x14 + local_8 * 0x28);
                  *piVar6 = *piVar6 + 1;
                  local_38 = local_38 + 1;
                }
                iVar12 = iVar5 + local_2c;
                iVar5 = iVar5 + 1;
                *(short *)(local_20 + iVar12 * 2) = (short)iVar10;
              } while (iVar5 < piVar13[3]);
            }
            local_2c = local_2c + 3;
            piVar13 = piVar13 + 0x4d;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
        if (0 < iVar3) {
          piVar13 = (int *)(*(int *)(param_1 + 0x18) + 0xc);
          local_c = iVar3;
          do {
            local_2c = 0;
            if (0 < *piVar13) {
              pfVar7 = (float *)(piVar13 + 2);
              do {
                if (0 < local_38) {
                  pfVar8 = (float *)(local_18 + 8);
                  pfVar11 = (float *)(iVar4 + 8);
                  psVar14 = local_14;
                  iVar5 = local_38;
                  do {
                    fVar1 = pfVar11[-2] - pfVar7[-1];
                    if (fVar1 < 0.0) {
                      fVar1 = -fVar1;
                    }
                    if (fVar1 <= 0.0) {
                      fVar1 = pfVar11[-1] - *pfVar7;
                      if (fVar1 < 0.0) {
                        fVar1 = -fVar1;
                      }
                      if (fVar1 <= 0.0) {
                        fVar1 = *pfVar11 - pfVar7[1];
                        if (fVar1 < 0.0) {
                          fVar1 = -fVar1;
                        }
                        if (fVar1 <= 0.0) {
                          pfVar8[-2] = (float)piVar13[0x47] + pfVar8[-2];
                          pfVar8[-1] = (float)piVar13[0x48] + pfVar8[-1];
                          *pfVar8 = (float)piVar13[0x49] + *pfVar8;
                          *psVar14 = *psVar14 + 1;
                        }
                      }
                    }
                    pfVar11 = pfVar11 + 8;
                    pfVar8 = pfVar8 + 3;
                    psVar14 = psVar14 + 1;
                    iVar5 = iVar5 + -1;
                  } while (iVar5 != 0);
                }
                local_2c = local_2c + 1;
                pfVar7 = pfVar7 + 8;
              } while (local_2c < *piVar13);
            }
            piVar13 = piVar13 + 0x4d;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
        DAT_0051857c = DAT_0051857c + (iVar3 * 3 - local_38);
        DAT_00518580 = DAT_00518580 + iVar3 * 3;
      }
    }
  }
  if (local_24 != (int *)0x0) {
    FUN_00434380(local_24);
  }
  if (local_38 == 0) {
    if (local_20 != 0) {
      FUN_00434380(local_20);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_00434380(*(undefined4 *)(param_1 + 0x28));
    if (iVar4 != 0) {
      FUN_00434380(iVar4);
    }
    if (local_30 != 0) {
      FUN_00434380(local_30);
    }
  }
  else {
    iVar3 = FUN_004343d0(iVar4,local_38 * 0x40,s_C__RS_RSGfx_gfx3Dload_c_004653f0,
                         DAT_004653ec + 0xb5);
    pfVar7 = (float *)FUN_004343d0(local_30,local_38 * 0xc,s_C__RS_RSGfx_gfx3Dload_c_004653f0,
                                   DAT_004653ec + 0xb6);
    if (0 < local_38) {
      pfVar8 = (float *)(local_18 + 8);
      pfVar11 = pfVar7;
      psVar14 = local_14;
      iVar4 = local_38;
      do {
        if (*psVar14 != 0) {
          fVar1 = SQRT(*pfVar8 * *pfVar8 + pfVar8[-1] * pfVar8[-1] + pfVar8[-2] * pfVar8[-2]);
          if (fVar1 <= 0.0) {
            *(undefined4 *)(((int)pfVar7 - local_18) + (int)pfVar8) = 0;
            pfVar11[1] = 0.0;
            *pfVar11 = 0.0;
          }
          else {
            *pfVar11 = pfVar8[-2] / fVar1;
            pfVar11[1] = pfVar8[-1] / fVar1;
            *(float *)(((int)pfVar7 - local_18) + (int)pfVar8) = *pfVar8 / fVar1;
          }
        }
        psVar14 = psVar14 + 1;
        pfVar8 = pfVar8 + 3;
        pfVar11 = pfVar11 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *(int *)(*(int *)(param_1 + 0x28) + 0x10) = local_20;
    *(int *)(*(int *)(param_1 + 0x28) + 0x18) = iVar3;
    *(float **)(*(int *)(param_1 + 0x28) + 0x1c) = pfVar7;
    *(int *)(*(int *)(param_1 + 0x28) + 4) = *param_2;
    **(undefined4 **)(param_1 + 0x28) = (*(undefined4 **)(param_1 + 0x28))[1];
    iVar4 = *(int *)(param_1 + 0x28);
    iVar5 = *(int *)(iVar4 + 0x14);
    if (1 < (int)param_3) {
      param_3 = (int *)((int)param_3 + -1);
      iVar10 = 0x28;
      do {
        param_2 = param_2 + 1;
        *(int *)(iVar10 + 0x10 + iVar4) =
             *(int *)(iVar10 + -0x18 + iVar4) + *(int *)(iVar10 + -0x1c + iVar4) * 2;
        iVar4 = *(int *)(param_1 + 0x28) + iVar10;
        *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + -0x14) * 0x20 + *(int *)(iVar4 + -0x10);
        iVar4 = *(int *)(param_1 + 0x28) + iVar10;
        *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + -0xc) + *(int *)(iVar4 + -0x14) * 0xc;
        *(int *)(iVar10 + 4 + *(int *)(param_1 + 0x28)) = *param_2;
        puVar9 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar9 = puVar9[1];
        iVar12 = *(int *)(param_1 + 0x28) + iVar10;
        iVar4 = 0;
        if (0 < *(int *)(iVar12 + 0xc)) {
          do {
            psVar14 = (short *)(*(int *)(iVar12 + 0x10) + iVar4 * 2);
            *psVar14 = *psVar14 - (short)iVar5;
            iVar4 = iVar4 + 1;
            iVar12 = *(int *)(param_1 + 0x28) + iVar10;
          } while (iVar4 < *(int *)(iVar12 + 0xc));
        }
        iVar4 = *(int *)(param_1 + 0x28);
        iVar12 = iVar10 + 0x14;
        iVar10 = iVar10 + 0x28;
        iVar5 = iVar5 + *(int *)(iVar12 + iVar4);
        param_3 = (int *)((int)param_3 + -1);
      } while (param_3 != (int *)0x0);
    }
    param_2 = (int *)0x0;
    if (0 < *(int *)(param_1 + 0x24)) {
      piVar13 = (int *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x24) * 0x28 + -0x14);
      param_3 = (undefined4 *)(iVar3 + -0x20 + local_38 * 0x40);
      do {
        iVar3 = *piVar13;
        puVar16 = param_3 + iVar3 * -8;
        iVar4 = 0;
        puVar9 = (undefined4 *)(iVar3 * 0x20 + -0x20 + piVar13[1]);
        if (0 < iVar3) {
          do {
            iVar4 = iVar4 + 1;
            puVar15 = puVar9;
            puVar17 = puVar16;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar17 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = puVar17 + 1;
            }
            puVar16 = puVar16 + -8;
            puVar15 = puVar9;
            puVar17 = param_3;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar17 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = puVar17 + 1;
            }
            puVar9 = puVar9 + -8;
            param_3 = param_3 + -8;
          } while (iVar4 < *piVar13);
        }
        piVar13[1] = (int)(puVar16 + 8);
        param_2 = (int *)((int)param_2 + 1);
        piVar13 = piVar13 + -10;
        param_3 = puVar16;
      } while ((int)param_2 < *(int *)(param_1 + 0x24));
    }
    if (1 < *(int *)(param_1 + 8)) {
      param_2 = (int *)0x0;
      if (0 < *(int *)(param_1 + 0x24)) {
        piVar13 = (int *)(*(int *)(param_1 + 0x28) + 0x20);
        do {
          iVar3 = FUN_004342b0(piVar13[-3] * *(int *)(param_1 + 8) * 0x20,
                               s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653ec + 0xf1);
          *piVar13 = iVar3;
          local_2c = 0;
          if (0 < *(int *)(param_1 + 0x14)) {
            param_3 = (int *)(*(int *)(param_1 + 0x18) + 0xc);
            local_24 = (int *)0x0;
            do {
              local_1c = 0;
              if (0 < *param_3) {
                local_20 = (int)local_24;
                do {
                  iVar3 = *(int *)(param_1 + 8);
                  puVar9 = (undefined4 *)
                           ((uint)*(ushort *)(local_20 + piVar13[-4]) * 0x20 + *piVar13);
                  iVar4 = 0;
                  if (0 < iVar3) {
                    do {
                      puVar16 = (undefined4 *)((iVar4 * *param_3 + local_1c) * 0x20 + param_3[0x41])
                      ;
                      if ((undefined4 *)(piVar13[-3] * iVar3 * 0x20 + *piVar13) <= puVar9) {
                        FUN_00434540(s_Array_overflow_004654f8);
                      }
                      *puVar9 = *puVar16;
                      puVar9[1] = puVar16[1];
                      puVar9[2] = puVar16[2];
                      iVar3 = *(int *)(param_1 + 8);
                      puVar9 = puVar9 + piVar13[-3] * 8;
                      iVar4 = iVar4 + 1;
                    } while (iVar4 < iVar3);
                  }
                  local_1c = local_1c + 1;
                  local_20 = local_20 + 2;
                } while (local_1c < *param_3);
              }
              local_2c = local_2c + 1;
              local_24 = (int *)((int)local_24 + 6);
              param_3 = param_3 + 0x4d;
            } while (local_2c < *(int *)(param_1 + 0x14));
          }
          param_2 = (int *)((int)param_2 + 1);
          piVar13 = piVar13 + 10;
        } while ((int)param_2 < *(int *)(param_1 + 0x24));
      }
    }
  }
  if (local_18 != 0) {
    FUN_00434380(local_18);
  }
  if (local_4 != 0) {
    FUN_00434380(local_4);
  }
  if (local_14 != (short *)0x0) {
    FUN_00434380(local_14);
  }
  return local_38;
}
