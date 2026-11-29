#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041e880(void)

{
  char *pcVar1;
  
  FUN_00414f30();
  FUN_0041a5b0();
  if (DAT_004e85bc == 0) {
    FUN_0041f9d0(&DAT_0045ff18,0xdac);
    FUN_0041f9d0(&DAT_0045ff10,0xdac);
    FUN_0041f9d0(&DAT_0045ff0c,0xdac);
    FUN_0041f9d0(&DAT_0045ff08,0xdac);
    FUN_0041f9d0(s_Specl1_0045ff00,0xdac);
    FUN_0041f9d0(s_Specl2_0045fef8,0xdac);
    pcVar1 = s_LEGAL1_0045fef0;
  }
  else {
    FUN_0041f9d0(s_ASC1_S_0045fee8,0xdac);
    FUN_0041f9d0(s_ASC2_S_0045fee0,0xdac);
    FUN_0041f9d0(s_RS1_S_0045fed8,0xdac);
    FUN_0041f9d0(s_RS2_S_0045fed0,0xdac);
    FUN_0041f9d0(s_Specl1_S_0045fec4,0xdac);
    FUN_0041f9d0(s_Specl2_S_0045feb8,0xdac);
    pcVar1 = s_Legal1_S_0045feac;
  }
  FUN_0041f9d0(pcVar1,1000);
  FUN_0043af80();
  return;
}
