#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00435e90(LONG param_1,LONG param_2,int param_3,int param_4)

{
  tagPOINT local_10;
  tagPOINT local_8;
  
  local_10.x = 0;
  local_10.y = 0;
  ClientToScreen(DAT_004ec828,&local_10);
  local_8.x = param_3 + -1;
  local_8.y = param_4 + -1;
  ClientToScreen(DAT_004ec828,&local_8);
  SetRect((LPRECT)&lprc_004f7308,local_10.x,local_10.y,local_8.x,local_8.y);
  DAT_004e8714 = param_1;
  DAT_004e8718 = param_2;
  DAT_004e871c = param_3;
  DAT_004e8720 = param_4;
  FUN_00435b20(0,0,param_3,param_4);
  local_10.x = param_1;
  local_10.y = param_2;
  ScreenToClient(DAT_004ec828,&local_10);
  _DAT_004f72fc = local_10.x;
  DAT_004f7300 = local_10.y;
  return 0;
}
