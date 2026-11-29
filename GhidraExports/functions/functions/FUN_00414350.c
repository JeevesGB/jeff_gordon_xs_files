#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_00414350(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar11;
  undefined8 uVar10;
  undefined1 local_10 [16];
  
  if (DAT_0067d34c != 0) {
    iVar1 = param_1[0x26];
    FUN_00434690(s__f__f__f_0045a568,(double)*(float *)(iVar1 + 0x40),
                 (double)*(float *)(iVar1 + 0x44),(double)*(float *)(iVar1 + 0x48));
  }
  iVar1 = DAT_00551bd0;
  if ((DAT_00551bd0 == 0) && (iVar1 = DAT_00490afc, DAT_00490afc == 0)) {
    if ((DAT_004f7158 < DAT_00552388) && ((*(byte *)(param_1 + 0x67) & 1) == 0)) {
      if (DAT_004e85bc == 0) {
        FUN_004138b0(DAT_00552798,0x140,0x44,s_Lap_Time__0045a55c);
        pcVar11 = s_Best_Time__0045a550;
        uVar3 = 0x140;
      }
      else {
        FUN_004138b0(DAT_00552798,0xa0,0x44,&DAT_004e7aac);
        pcVar11 = &DAT_004e7aac;
        uVar3 = 0xa0;
      }
      FUN_004138b0((&DAT_00550624)[*param_1 * 3],uVar3,CONCAT44(pcVar11,0x58));
    }
    iVar1 = param_1[0x8a] + 1;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    if (DAT_00550600 < iVar1) {
      iVar1 = DAT_00550600;
    }
    puVar2 = (undefined1 *)FUN_00413800(iVar1,0,local_10,0x23);
    *puVar2 = 0x2f;
    FUN_00413800(DAT_00550600,0,puVar2 + 1,0x23);
    FUN_00433b50(local_10,(-(uint)(DAT_004e85bc != 0) & 0xfffffff6) + 0x14,
                 (-(uint)(DAT_004e85bc != 0) & 0xffffffe9) + 0x28,&PTR_DAT_00459030);
    iVar1 = (-(uint)(DAT_004e85bc != 0) & 0xfffffffb) + 0x1e;
    iVar8 = (-(uint)(DAT_004e85bc != 0) & 0xfffffff0) + 0x14;
    if (-1 < DAT_0052c910) {
      iVar5 = param_1[0x83] + 1;
      FUN_00413800(iVar5,0,local_10,0x23);
      FUN_00433e80(local_10,iVar1,iVar8,&PTR_DAT_00459030);
      if (0x13 < iVar5) {
        iVar5 = iVar5 % 10;
      }
      if (iVar5 == 1) {
        uVar9 = CONCAT44(iVar1,&DAT_00458974);
      }
      else if (iVar5 == 2) {
        uVar9 = CONCAT44(iVar1,&DAT_00458970);
      }
      else if (iVar5 == 3) {
        uVar9 = CONCAT44(iVar1,&DAT_0045896c);
      }
      else {
        uVar9 = CONCAT44(iVar1,&DAT_00458968);
      }
      FUN_00433b50(uVar9,CONCAT44(&PTR_DAT_00459268,iVar8));
    }
    uVar6 = -(uint)(DAT_004e85bc != 0) & 0xffffff60;
    iVar8 = (-(uint)(DAT_004e85bc != 0) & 0xfffffffb) + 0x2d;
    iVar1 = param_1[0x5b];
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    FUN_00413800((iVar1 * 3) / 2,0,local_10,0);
    FUN_00433e80(local_10,uVar6 + 0x140,iVar8,&PTR_DAT_00459030);
    FUN_00433b50(&DAT_0045a54c,uVar6 + 0x141,iVar8,&PTR_DAT_00459268);
    uVar7 = -(uint)(DAT_004e85bc != 0) & 0xffffff59;
    uVar6 = -(uint)(DAT_004e85bc != 0) & 0xfffffffb;
    if ((DAT_0051837c == 0) || (DAT_00551ce8 == 1)) {
      FUN_004338c0();
      iVar1 = __ftol();
      if (iVar1 < 3) {
        iVar1 = 3;
      }
      if (0x4a < iVar1) {
        iVar1 = 0x4a;
      }
      FUN_004336c0(&DAT_005521e0,uVar7 + 0x113,uVar6 + 10,0,0,iVar1 + 5,DAT_005521ec);
    }
    if (DAT_004e8644 == 0) {
      iVar1 = *(int *)(param_1[0x4a] + 0x6ac) + 1;
      FUN_00413800(iVar1,1,local_10,0x30);
      iVar8 = uVar7 + 0x172;
      FUN_00433e80(local_10,iVar8,uVar6 + 0x1e,&PTR_DAT_00459268);
      if (iVar1 == 1) {
        uVar10 = CONCAT44(&PTR_DAT_00459268,uVar6 + 0x1c);
        uVar9 = CONCAT44(iVar8,&DAT_00458974);
      }
      else if (iVar1 == 2) {
        uVar10 = CONCAT44(&PTR_DAT_00459268,uVar6 + 0x1c);
        uVar9 = CONCAT44(iVar8,&DAT_00458970);
      }
      else if (iVar1 == 3) {
        uVar10 = CONCAT44(&PTR_DAT_00459268,uVar6 + 0x1c);
        uVar9 = CONCAT44(iVar8,&DAT_0045896c);
      }
      else {
        uVar10 = CONCAT44(&PTR_DAT_00459268,uVar6 + 0x1c);
        uVar9 = CONCAT44(iVar8,&DAT_00458968);
      }
      FUN_00433b50(uVar9,uVar10);
    }
    else {
      FUN_00433e80(&DAT_0045a548,uVar7 + 0x172,uVar6 + 0x1e,&PTR_DAT_00459268);
    }
    if ((DAT_0051837c == 0) || (DAT_00551ce8 == 1)) {
      if (DAT_004e85bc == 0) {
        FUN_00413c20();
        FUN_00413d20();
        iVar1 = 0x1d1;
      }
      else {
        FUN_00413c20();
        FUN_00413d20();
        iVar1 = 0xe1;
      }
      FUN_00414c10(0xf,iVar1 - _DAT_005528ec);
      if (-1 < DAT_0045fa04 + -1) {
        piVar4 = &DAT_0052ca80 + DAT_0045fa04 + -1;
        param_1 = (int *)DAT_0045fa04;
        do {
          if (*(int *)*piVar4 != DAT_0052cbb0) {
            if (((int *)*piVar4)[0x83] == 0) {
              __ftol();
              __ftol();
            }
            else {
              __ftol();
              __ftol();
            }
            FUN_004338c0();
          }
          piVar4 = piVar4 + -1;
          param_1 = (int *)((int)param_1 + -1);
        } while (param_1 != (int *)0x0);
      }
      param_1 = &DAT_0052cbc0 + DAT_0052cbb0 * 0xd6;
      __ftol();
      __ftol();
      FUN_004338c0();
      if ((((DAT_0045a5b0 == 0) && (DAT_00551cdc == 0)) && (DAT_00551ce8 != 0)) &&
         (DAT_0051837c == 0)) {
        FUN_00414200();
      }
    }
    iVar1 = DAT_0045a5b0;
    if ((DAT_00551bd0 == 0 && DAT_00551cdc == 0) && DAT_0045a5b0 == 0) {
      if (DAT_0067d320 == 0) {
        iVar1 = FUN_00436490();
        if (iVar1 != 0) {
          uVar3 = FUN_00436570();
          FUN_00415b50(uVar3);
        }
      }
      if (*(int *)(param_1[0x4a] + 0x6d0) == 0) {
        if ((DAT_0045fa04 < 2) ||
           (((DAT_004e83f8 < 1 && (DAT_004e7a9c == 0)) && (DAT_004e7aa4 == 0)))) {
          if (param_1[0x83] < DAT_004e7a60) {
            FUN_004237a0();
          }
          else if (DAT_004e7a60 < param_1[0x83]) {
            FUN_00423800();
          }
          DAT_004e7a60 = param_1[0x83];
        }
        else {
          iVar1 = param_1[0x83];
          if ((DAT_0052d124 < iVar1) && (DAT_004e7a60 < DAT_004e7a38)) {
            FUN_004238d0();
          }
          else if ((DAT_0052d124 < iVar1) && (DAT_004e7a60 < DAT_004e7a38)) {
            FUN_00423940();
          }
          else if (iVar1 < DAT_004e7a60) {
            FUN_004237a0();
          }
          else if (DAT_004e7a60 < iVar1) {
            FUN_00423800();
          }
          if ((DAT_0052d124 - param_1[0x83] < 2) && (1 < DAT_004e7a38 - DAT_004e7a60)) {
            FUN_00423860();
          }
          DAT_004e7a60 = param_1[0x83];
          DAT_004e7a38 = DAT_0052d124;
        }
        if (DAT_004f7158 < DAT_004e7a64) {
          if (DAT_004e85bc == 0) {
            iVar1 = FUN_00433d20(s_Go_Go_Go__0045a530,0x140,200,&PTR_DAT_00459030);
            return iVar1;
          }
          iVar1 = FUN_00433d20(s_Go_Go_Go__0045a530,0xa0,100,&PTR_DAT_00459268);
          return iVar1;
        }
        iVar1 = DAT_0067e148;
        if (DAT_004f7158 < DAT_0067e148) {
          if ((DAT_004f7158 + 2000 < DAT_0067e148) &&
             (iVar1 = DAT_004f7158 / 500, 0x15e < DAT_004f7158 % 500)) {
            if (DAT_004e85bc == 0) {
              iVar1 = FUN_00433d20(s_Temporal_Phase_Mode_0045a51c,0x140,200,&PTR_DAT_00459030);
              return iVar1;
            }
            iVar1 = FUN_00433d20(s_Temporal_Phase_Mode_0045a51c,0xa0,100,&PTR_DAT_00459268);
            return iVar1;
          }
        }
        else if ((*(byte *)(param_1 + 0x67) & 8) == 0) {
          DAT_004e7a4c = 0;
        }
        else {
          if (DAT_004e7a4c == 0) {
            DAT_004e7a4c = DAT_004f7158 + 1000;
          }
          iVar1 = DAT_004e7a4c;
          if ((DAT_004e7a4c < DAT_004f7158) &&
             (iVar1 = DAT_004f7158 / 500, 0x15e < DAT_004f7158 % 500)) {
            if (DAT_004e85bc == 0) {
              iVar1 = FUN_00433d20(s_Wrong_Way__0045a510,0x140,200,&PTR_DAT_00459030);
              return iVar1;
            }
            iVar1 = FUN_00433d20(s_Wrong_Way__0045a510,0xa0,100,&PTR_DAT_00459268);
            return iVar1;
          }
        }
      }
      else {
        DAT_004e7a64 = DAT_004f7158 + 1000;
        iVar1 = DAT_004f7158 / 0x2ee;
        if (500 < DAT_004f7158 % 0x2ee) {
          if (DAT_004e85bc == 0) {
            iVar1 = FUN_00433d20(s_Auto_Drive_0045a53c,0x140,200,&PTR_DAT_00459030);
            return iVar1;
          }
          iVar1 = FUN_00433d20(s_Auto_Drive_0045a53c,0xa0,100,&PTR_DAT_00459268);
          return iVar1;
        }
      }
    }
  }
  return iVar1;
}
