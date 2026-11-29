#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00440410(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  float unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  float fStack_b0;
  undefined4 *puStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  float fStack_98;
  float *pfStack_94;
  float local_80;
  float fStack_7c;
  float fStack_78;
  undefined1 auStack_64 [100];
  
  if ((param_1[0xe] & 0x1000U) == 0) {
    pfStack_94 = &local_80;
    fStack_98 = 1.4013e-45;
    piStack_9c = DAT_0051839c;
    piStack_a0 = (int *)0x440443;
    (**(code **)(*DAT_0051839c + 0x68))();
    piStack_a0 = param_1 + 0x17;
    uStack_a4 = 1;
    piStack_a8 = DAT_0051839c;
    puStack_ac = (undefined4 *)0x440453;
    (**(code **)(*DAT_0051839c + 0x6c))();
    puStack_ac = &DAT_004f7250;
    fStack_b0 = 1.4013e-45;
    (**(code **)(*DAT_0051839c + 0x68))(DAT_0051839c);
    _DAT_00680bc4 = (int *)DAT_004f7260;
    _DAT_00680bc0 = DAT_004f7250;
    _DAT_00680bc8 = DAT_004f7270;
    _DAT_00680bd4 = (int *)DAT_004f7264;
    _DAT_00680bd0 = (undefined4 *)DAT_004f7254;
    _DAT_00680bf0 =
         -(DAT_004f7258 * _DAT_004f7288 +
          DAT_004f7254 * _DAT_004f7284 + DAT_004f7250 * _DAT_004f7280);
    _DAT_00680bf4 =
         -(DAT_004f7268 * _DAT_004f7288 +
          DAT_004f7264 * _DAT_004f7284 + DAT_004f7260 * _DAT_004f7280);
    _DAT_00680bf8 =
         -(DAT_004f7278 * _DAT_004f7288 +
          DAT_004f7274 * _DAT_004f7284 + DAT_004f7270 * _DAT_004f7280);
    _DAT_00680bd8 = DAT_004f7274;
    _DAT_00680be0 = (int *)DAT_004f7258;
    _DAT_00680be4 = DAT_004f7268;
    _DAT_00680be8 = DAT_004f7278;
    if (DAT_0051837c != 0) {
      FUN_0043bae0(&DAT_006806c0,&DAT_004f7160,&DAT_004f7250);
      FUN_0043bae0(auStack_64,&DAT_004ecae0,&DAT_006806c0);
      FUN_0043bae0(&DAT_006806c0,&DAT_004f7100,auStack_64);
    }
    iVar1 = FUN_0043e1d0(param_1);
    if (iVar1 == 0) {
      (**(code **)(*DAT_0051839c + 100))(DAT_0051839c,1,&uStack_a4);
      _DAT_00680bc0 = fStack_b0;
      _DAT_00680bc4 = piStack_a0;
      _DAT_00680bc8 = unaff_EDI;
      _DAT_00680bf0 =
           -(fStack_78 * (float)piStack_a8 + fStack_7c * (float)puStack_ac + local_80 * fStack_b0);
      _DAT_00680bd0 = puStack_ac;
      _DAT_00680bd4 = piStack_9c;
      _DAT_00680bd8 = unaff_ESI;
      _DAT_00680be0 = piStack_a8;
      _DAT_00680bf4 =
           -(fStack_78 * fStack_98 + fStack_7c * (float)piStack_9c + local_80 * (float)piStack_a0);
      _DAT_00680bf8 = -(fStack_78 * unaff_EBP + fStack_7c * unaff_ESI + local_80 * unaff_EDI);
      _DAT_00680be4 = fStack_98;
      _DAT_00680be8 = unaff_EBP;
      return 1;
    }
    if (param_1 == DAT_00680d40) {
      FUN_0043d130(param_1);
    }
    DAT_00680784 = DAT_00680784 + 1;
    if ((*(byte *)(param_1 + 0xe) & 0x40) != 0) {
      FUN_0043d130(param_1);
    }
    iVar1 = param_1[1];
    iVar3 = 0;
    pfVar4 = (float *)(iVar1 + 4);
    if (*(float *)(iVar1 + 4) <= (float)param_1[0x32]) {
      do {
        iVar3 = iVar3 + 1;
        pfVar4 = pfVar4 + 0xb;
        if (*param_1 <= iVar3) {
          (**(code **)(*DAT_0051839c + 100))(DAT_0051839c,1,&uStack_a4);
          _DAT_00680bc4 = piStack_a0;
          _DAT_00680bc0 = fStack_b0;
          _DAT_00680bc8 = unaff_EDI;
          _DAT_00680bf0 =
               -(fStack_78 * (float)piStack_a8 +
                fStack_7c * (float)puStack_ac + local_80 * fStack_b0);
          _DAT_00680bd4 = piStack_9c;
          _DAT_00680bd0 = puStack_ac;
          _DAT_00680bd8 = unaff_ESI;
          _DAT_00680bf4 =
               -(fStack_78 * fStack_98 +
                fStack_7c * (float)piStack_9c + local_80 * (float)piStack_a0);
          _DAT_00680be4 = fStack_98;
          _DAT_00680bf8 = -(fStack_78 * unaff_EBP + fStack_7c * unaff_ESI + local_80 * unaff_EDI);
          _DAT_00680be0 = piStack_a8;
          _DAT_00680be8 = unaff_EBP;
          return 0;
        }
      } while (*pfVar4 <= (float)param_1[0x32]);
    }
    param_1[2] = iVar3;
    iVar1 = iVar1 + iVar3 * 0x2c;
    param_1[3] = iVar1;
    if (1 < *(int *)(iVar1 + 8)) {
      FUN_00446730(param_1);
    }
    if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
      if ((DAT_006802b8 == 0) || (DAT_006807f8 != 1)) {
        iVar1 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,0x16,1);
        if (iVar1 == 0) {
          DAT_006807f8 = 1;
          DAT_006802b8 = 1;
        }
        else {
          uVar2 = FUN_00434840(iVar1);
          FUN_004346e0(s_Set_render_state_error___s_00465294,uVar2);
        }
      }
      DAT_0046526c = 1;
    }
    if ((param_1[0xe] & 2U) == 0) {
      if ((param_1[0xe] & 0x80U) == 0) {
        FUN_0043f930();
      }
      else {
        FUN_0043ea70(param_1);
      }
    }
    else {
      FUN_0043ed30(param_1);
    }
    if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
      FUN_0043c4a0(0x16,3);
      DAT_0046526c = 3;
    }
    for (iVar1 = param_1[0x33]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xd4)) {
      FUN_00440410(iVar1);
    }
    (**(code **)(*DAT_0051839c + 100))(DAT_0051839c,1,&uStack_a4);
    FUN_00440950(&fStack_b0,&DAT_00680bc0);
  }
  return 0;
}
