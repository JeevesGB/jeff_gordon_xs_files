#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00410aa0(void)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar1 = *DAT_0052c914;
  if (iVar1 < 0xa711) {
    if ((iVar1 < 0x58f0) &&
       (DAT_0052ca24 = (0.19634955 - (float)iVar1 * 8.623926e-06) + DAT_0052ca24,
       3.1415927 < DAT_0052ca24)) {
      DAT_0052ca24 = DAT_0052ca24 - 6.2831855;
    }
  }
  else {
    DAT_0052ca24 = (float)(iVar1 + -0xa710) * -8.624304e-06 + DAT_0052ca24;
    if (DAT_0052ca24 < -3.1415927) {
      DAT_0052ca24 = DAT_0052ca24 - -6.2831855;
    }
  }
  iVar1 = DAT_0052c914[1];
  if (iVar1 < 0x58f0) {
    fVar2 = (float10)(0xf0 - (iVar1 * 0xf0) / 0x58f0);
    fVar3 = (float10)fcos((float10)DAT_0052ca24);
    fVar4 = (float10)_DAT_004ec8a0 - fVar2 * fVar3;
    fVar3 = (float10)fsin((float10)DAT_0052ca24);
    fVar2 = (float10)_DAT_004ec8a8 - fVar2 * fVar3;
  }
  else {
    if (iVar1 < 0xa711) goto LAB_00410bf2;
    fVar2 = (float10)(((iVar1 + -0xa710) * 0xf0) / 0x58f0);
    fVar3 = (float10)fcos((float10)DAT_0052ca24);
    fVar4 = fVar2 * fVar3 + (float10)_DAT_004ec8a0;
    fVar3 = (float10)fsin((float10)DAT_0052ca24);
    fVar2 = fVar2 * fVar3 + (float10)_DAT_004ec8a8;
  }
  _DAT_004ec8a0 = (float)fVar4;
  _DAT_004ec8a8 = (float)fVar2;
LAB_00410bf2:
  if ((*(byte *)(DAT_0052c914 + 7) & 1) != 0) {
    _DAT_004599c4 = _DAT_004599c4 - 120.0;
  }
  if ((*(byte *)(DAT_0052c914 + 7) & 2) != 0) {
    _DAT_004599c4 = _DAT_004599c4 - -120.0;
  }
  if ((*(byte *)(DAT_0052c914 + 7) & 4) != 0) {
    _DAT_004599c8 = _DAT_004599c8 - -120.0;
  }
  if ((*(byte *)(DAT_0052c914 + 7) & 8) != 0) {
    _DAT_004599c8 = _DAT_004599c8 - 120.0;
  }
  fVar2 = (float10)fcos((float10)DAT_0052ca24);
  fVar3 = (float10)fsin((float10)DAT_0052ca24);
  DAT_004f7328 = (float)((float10)_DAT_004ec8a0 + (float10)_DAT_004599c4 * fVar2);
  DAT_004f7330 = (float)((float10)_DAT_004ec8a8 + (float10)_DAT_004599c4 * fVar3);
  DAT_004f732c = _DAT_004599c8 + _DAT_004ec8a4;
  return;
}
