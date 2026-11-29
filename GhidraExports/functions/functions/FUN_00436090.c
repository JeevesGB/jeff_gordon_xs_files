#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00436090(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  HDC hdc;
  int iVar3;
  
  DAT_004e870c = param_6;
  if (param_6 == 0) {
    iVar1 = param_3;
    if (DAT_00518394 != (int *)0x0) {
      if (param_3 < 0x280) {
        uVar2 = 0x51;
      }
      else {
        uVar2 = 0x11;
      }
      iVar1 = (**(code **)(*DAT_00518394 + 0x50))(DAT_00518394,DAT_004ec828,uVar2);
    }
    if (iVar1 != 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_SetCooperativeLevel_failed__s_004640c8,uVar2);
      return iVar1;
    }
    if (((DAT_004e8700 == param_3) && (DAT_004e8704 == param_4)) && (DAT_004e8708 == param_5)) {
      if (((DAT_00518384 == 0) && (DAT_00518394 != (int *)0x0)) &&
         (iVar1 = FUN_004353f0(), iVar1 != 0)) {
        return iVar1;
      }
    }
    else {
      FUN_00435960(param_3,param_4,param_5);
    }
    hdc = GetDC((HWND)0x0);
    GetDeviceCaps(hdc,0xe);
    GetDeviceCaps(hdc,0xc);
    iVar1 = GetDeviceCaps(hdc,8);
    iVar3 = GetDeviceCaps(hdc,10);
    ReleaseDC((HWND)0x0,hdc);
    param_2 = (iVar3 - param_4) / 2;
    param_1 = (iVar1 - param_3) / 2;
    param_3 = DAT_004e8700;
    param_4 = DAT_004e8704;
  }
  else if (((DAT_004e8700 < 0x280) || (DAT_004e8704 < 400)) || (DAT_004e8708 != param_5)) {
    if (DAT_00461f8c != 0) {
      if (DAT_004e8708 != param_5) {
        FUN_004346e0(s_Video_display_must_be_16_bits_004640a8);
        return 1;
      }
      FUN_004346e0(s_Video_display_must_be_larger_00464088);
      return 2;
    }
    iVar1 = FUN_00435960(param_3,param_4,param_5);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*DAT_00518394 + 0x50))(DAT_00518394,DAT_004ec828,8);
    if (iVar1 != 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_SetCooperativeLevel_failed__s_004640c8,uVar2);
      return iVar1;
    }
  }
  else {
    iVar1 = (**(code **)(*DAT_00518394 + 0x50))(DAT_00518394,DAT_004ec828,8);
    if (iVar1 != 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_SetCooperativeLevel_failed__s_004640c8,uVar2);
      return iVar1;
    }
    iVar1 = FUN_004353f0();
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  FUN_00435f60(param_1,param_2,param_3,param_4);
  DAT_00461f8c = 0;
  return 0;
}
