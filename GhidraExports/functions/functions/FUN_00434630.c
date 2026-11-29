#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00434630(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 local_100 [256];
  
  FUN_0044ae70(local_100,param_3,&stack0x00000010);
  DAT_004f731c = param_2;
  DAT_004f7318 = param_1;
  FUN_00433960(local_100,param_1,param_2);
  DAT_004f731c = DAT_004f731c + 0xd;
  return;
}
