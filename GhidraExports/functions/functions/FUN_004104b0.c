#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004104b0(int param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x128) + 0x40);
  _DAT_004ecf20 = 0.0;
  _DAT_004ecf24 = 1.0;
  _DAT_004ecf28 = 0.0;
  iVar2 = (-(uint)(DAT_0051837c != 0) & 0xfffffffe) + 5;
  if ((*(byte *)(param_1 + 0x144) & 8) == 0) {
    if (1.0 < fVar1) {
      fVar3 = (float10)fpatan((float10)*(float *)(*(int *)(param_1 + 0x128) + 0x2c),
                              (float10)*(float *)(*(int *)(param_1 + 0x128) + 0x34));
      fVar4 = (float)fVar3;
      if (fVar1 <= 8.0) {
        fVar3 = (float10)FUN_0041ff60(fVar1,0x3f800000,0x41000000,
                                      *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x50),fVar4);
        fVar4 = (float)fVar3;
      }
    }
    else {
      fVar4 = *(float *)(*(int *)(param_1 + 0x98) + 0x50);
    }
    fVar3 = (float10)FUN_0041ff00(DAT_0052ca24,iVar2,fVar4);
  }
  else {
    fVar3 = (float10)FUN_0041ff00(DAT_0052ca24,iVar2,
                                  *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x50));
    _DAT_004ecf20 = -*(float *)(*(int *)(param_1 + 0x134) + 0x2c);
    _DAT_004ecf24 = -*(float *)(*(int *)(param_1 + 0x134) + 0x30);
    _DAT_004ecf28 = -*(float *)(*(int *)(param_1 + 0x134) + 0x34);
  }
  DAT_0052ca24 = (float)fVar3;
  fVar3 = (float10)FUN_0041ff00(DAT_004e7a3c,5,*(undefined4 *)(*(int *)(param_1 + 0x98) + 0x4c));
  local_8 = _DAT_004e7a5c + DAT_0052ca24;
  DAT_004e7a3c = (float)fVar3;
  local_c = DAT_004e7a3c;
  fVar3 = (float10)FUN_0041ff00(DAT_004e7a40,5,*(undefined4 *)(*(int *)(param_1 + 0x98) + 0x54));
  local_24 = 0;
  local_20 = *(float *)(DAT_0045fa00 * 4 + 0x45fa30);
  DAT_004e7a40 = (float)fVar3;
  local_1c = -24.0;
  local_4 = DAT_004e7a40;
  FUN_00408670(&local_24,&local_c,&local_18);
  _DAT_004ec8a0 = *(float *)(*(int *)(param_1 + 0x98) + 0x40) + local_18;
  local_24 = DAT_004e85e8;
  local_1c = 24.0 - *(float *)(DAT_0045fa00 * 4 + 0x45fa20);
  _DAT_004ec8a4 = *(float *)(*(int *)(param_1 + 0x98) + 0x44) + local_14;
  local_20 = *(float *)(DAT_0045fa00 * 4 + 0x45fa40);
  _DAT_004ec8a8 = *(float *)(*(int *)(param_1 + 0x98) + 0x48) + local_10;
  if (DAT_0051837c != 0) {
    local_1c = local_1c - DAT_00461f68;
  }
  FUN_00408670(&local_24,&local_c,&local_18);
  DAT_004f7328 = local_18 + _DAT_004ec8a0;
  DAT_004f732c = local_14 + _DAT_004ec8a4;
  DAT_004f7330 = local_10 + _DAT_004ec8a8;
  if ((*(byte *)(param_1 + 0x144) & 8) == 0) {
    if (_DAT_004e7a90 <= 1.0) goto LAB_004108a2;
    _DAT_004e7a90 = _DAT_004e7a90 * 5.0 * 0.16666667;
    local_24 = 0;
    local_20 = *(float *)(DAT_0045fa00 * 4 + 0x45fa30) + _DAT_004e7a90;
    local_1c = 0.0;
    FUN_00408670(&local_24,&local_c,&local_18);
    _DAT_004ec8a0 = *(float *)(*(int *)(param_1 + 0x98) + 0x40) + local_18;
    _DAT_004ec8a4 = *(float *)(*(int *)(param_1 + 0x98) + 0x44) + local_14;
    _DAT_004ec8a8 = *(float *)(*(int *)(param_1 + 0x98) + 0x48);
  }
  else {
    _DAT_004e7a90 = ((float)(&DAT_0045fa70)[DAT_0045fa00] - _DAT_004e7a90 * -19.0) * 0.05;
    local_24 = 0;
    local_1c = 0.0;
    local_20 = *(float *)(DAT_0045fa00 * 4 + 0x45fa30) + _DAT_004e7a90;
    FUN_00408670(&local_24,&local_c,&local_18);
    _DAT_004ec8a0 = *(float *)(*(int *)(param_1 + 0x98) + 0x40) + local_18;
    _DAT_004ec8a4 = *(float *)(*(int *)(param_1 + 0x98) + 0x44) + local_14;
    _DAT_004ec8a8 = *(float *)(*(int *)(param_1 + 0x98) + 0x48);
  }
  _DAT_004ec8a8 = _DAT_004ec8a8 + local_10;
LAB_004108a2:
  if (DAT_00535180 == 0) {
    _DAT_004e7a5c = 0.0;
  }
  else {
    _DAT_004e7a5c = _DAT_004e7a5c - -0.019634955;
    if (6.2831855 < _DAT_004e7a5c) {
      _DAT_004e7a5c = _DAT_004e7a5c - 6.2831855;
      return;
    }
  }
  return;
}
