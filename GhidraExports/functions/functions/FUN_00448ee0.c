#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00448ee0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  HRESULT HVar2;
  int iVar3;
  int *unaff_EDI;
  int *piVar4;
  WCHAR aWStack_24c [264];
  LPCSTR pCStack_3c;
  
  FUN_004494a0();
  HVar2 = CoInitialize((LPVOID)0x0);
  param_1[0xf] = HVar2;
  if (HVar2 < 0) {
    return 0;
  }
  iVar3 = (**(code **)*param_3)();
  param_1[0xf] = iVar3;
  if (iVar3 < 0) {
    return 0;
  }
  HVar2 = CoCreateInstance((IID *)&rclsid_004575e8,(LPUNKNOWN)0x0,1,(IID *)&riid_004575f8,
                           (LPVOID *)&stack0xfffffd78);
  param_1[0xf] = HVar2;
  if (HVar2 < 0) {
    return 0;
  }
  piVar4 = (int *)0x0;
  iVar3 = (**(code **)(*unaff_EDI + 0x30))();
  param_1[0xf] = iVar3;
  if (iVar3 < 0) {
    return 0;
  }
  iVar3 = (**(code **)(*piVar4 + 0x3c))();
  param_1[0xf] = iVar3;
  if (iVar3 < 0) {
    return 0;
  }
  iVar3 = (**(code **)(iRam00000000 + 0x3c))();
  param_1[0xf] = iVar3;
  if (iVar3 < 0) {
    return 0;
  }
  MultiByteToWideChar(0,0,pCStack_3c,-1,aWStack_24c,0x104);
  piVar4 = (int *)0x0;
  iVar3 = (**(code **)(CONCAT13(uRam00000004,iRam00000000._1_3_) + 0x40))();
  param_1[0xf] = iVar3;
  if (iVar3 < 0) {
    return 0;
  }
  *param_1 = 0;
  (**(code **)(iRam00000000 + 4))();
  (**(code **)(*piVar4 + 8))();
  piVar4 = (int *)*param_1;
  iVar3 = (**(code **)(*piVar4 + 0x10))(piVar4,&DAT_004575d8);
  param_1[0xf] = iVar3;
  if (iVar3 < 0) {
    return 0;
  }
  iVar3 = (*(code *)**(undefined4 **)param_1[1])((undefined4 *)param_1[1],&DAT_004575b8);
  param_1[0xf] = iVar3;
  if (iVar3 < 0) {
    return 0;
  }
  piVar1 = (int *)param_1[2];
  iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,&stack0xfffffd1c,0,0,0);
  param_1[0xf] = iVar3;
  if (iVar3 < 0) {
    return 0;
  }
  param_1[5] = 0;
  param_1[6] = piVar4;
  param_1[7] = param_1 + 2;
  param_1[4] = 0;
  param_1[8] = param_1[4];
  param_1[9] = param_1[5];
  param_1[10] = param_1[6];
  param_1[0xb] = param_1[7];
  return 1;
}
