#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00415840(undefined4 param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = false;
  switch(param_1) {
  case 0:
    if ((param_2 == 0) && (DAT_004e7a28 == &PTR_PTR_0045bc10)) {
      DAT_004e7a94 = (uint)(DAT_004e7a94 == 0);
      bVar1 = true;
    }
    break;
  case 1:
    if ((param_2 == 0) && (DAT_004e7a28 == &PTR_PTR_0045bc10)) {
      DAT_004e7a98 = (uint)(DAT_004e7a98 == 0);
      bVar1 = true;
    }
    DAT_0045a5ca = DAT_004e7a98 != 0;
    break;
  case 2:
    if ((param_2 == 0) && (DAT_004e7a28 == &PTR_PTR_0045be78)) {
      DAT_0045a5bb = DAT_0045a5bb == '\0';
      bVar1 = true;
    }
    break;
  case 3:
    if ((param_2 == 0) && (DAT_004e7a28 == &PTR_PTR_0045be78)) {
      DAT_0045a5bd = DAT_0045a5bd == '\0';
      bVar1 = true;
    }
    break;
  case 4:
    if ((param_2 == 0) && (DAT_004e7a28 == &PTR_PTR_0045be78)) {
      DAT_004e8434 = (uint)(DAT_004e8434 == 0);
      bVar1 = true;
    }
    break;
  case 5:
    if ((param_2 == 0) && (DAT_004e7a28 == &PTR_PTR_0045be78)) {
      DAT_0045a5bd = DAT_00551fb0 == 0;
      DAT_00551fb0 = (uint)(byte)DAT_0045a5bd;
      bVar1 = true;
    }
    break;
  case 6:
    if ((param_2 == 0) && (DAT_004e7a28 == &PTR_PTR_0045be78)) {
      DAT_0045a5bb = DAT_00551e10 == 0;
      DAT_00551e10 = (uint)(byte)DAT_0045a5bb;
      bVar1 = true;
    }
    break;
  case 7:
    if (((param_2 == 0) && (DAT_004e7a28 == &PTR_PTR_0045be78)) && (bVar1 = true, DAT_004e83fc == 1)
       ) {
      DAT_004e7a9c = (uint)(DAT_004e7a9c == 0);
    }
    break;
  case 8:
    if ((param_2 == 0) && (DAT_004e7a28 == &PTR_PTR_0045bc10)) {
      DAT_004e7aa0 = (uint)(DAT_004e7aa0 == 0);
      bVar1 = true;
    }
    break;
  case 9:
    if (((param_2 == 0) && (DAT_004e7a28 == &PTR_PTR_0045be78)) && (bVar1 = true, DAT_004e83fc == 2)
       ) {
      DAT_004e7aa4 = (uint)(DAT_004e7aa4 == 0);
    }
    break;
  case 10:
    DAT_0055238c = (uint)(DAT_0055238c == 0);
    bVar1 = true;
    break;
  case 0xb:
    DAT_00552c8c = (uint)(DAT_00552c8c == 0);
    bVar1 = true;
    break;
  case 0xc:
    bVar1 = true;
    DAT_004e7aa8 = 1;
  }
  if (bVar1) {
    FUN_00434540(s_Code___d_0045a5a0,param_1);
    FUN_004234a0(0x37);
    FUN_004233e0();
  }
  return;
}
