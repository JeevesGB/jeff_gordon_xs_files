#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00410900(int param_1)

{
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  local_24 = 0;
  local_20 = 0x3f800000;
  local_1c = 0.0;
  DAT_0052ca24 = *(float *)((&DAT_0052cc58)[DAT_005505f0 * 0xd6] + 0x50);
  local_c = *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x4c);
  local_4 = *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x54);
  local_8 = DAT_0052ca24;
  FUN_00408670(&local_24,&local_c,&local_18);
  _DAT_004ecf20 = local_18;
  local_8 = local_8 + _DAT_004e7a54;
  _DAT_004ecf24 = local_14;
  _DAT_004ecf28 = local_10;
  local_1c = *(float *)(&DAT_0045fa58 + *(int *)(param_1 + 0xe4) * 4);
  local_20 = DAT_0045fa74;
  if (DAT_0051837c != 0) {
    local_1c = local_1c - DAT_00461f68;
  }
  FUN_00408670(&local_24,&local_c,&local_18);
  local_20 = DAT_0045fa70;
  DAT_004f7328 = *(float *)(*(int *)(param_1 + 0x98) + 0x40) + local_18;
  DAT_004f732c = *(float *)(*(int *)(param_1 + 0x98) + 0x44) + local_14;
  DAT_004f7330 = *(float *)(*(int *)(param_1 + 0x98) + 0x48) + local_10;
  local_1c = *(float *)(&DAT_0045fa58 + *(int *)(param_1 + 0xe4) * 4) - -240.0;
  FUN_00408670(&local_24,&local_c,&local_18);
  _DAT_004ec8a0 = *(float *)(*(int *)(param_1 + 0x98) + 0x40) + local_18;
  _DAT_004ec8a4 = *(float *)(*(int *)(param_1 + 0x98) + 0x44) + local_14;
  _DAT_004ec8a8 = *(float *)(*(int *)(param_1 + 0x98) + 0x48) + local_10;
  return;
}
