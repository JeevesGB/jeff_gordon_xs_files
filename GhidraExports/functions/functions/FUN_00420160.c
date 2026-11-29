#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00420160(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *local_10;
  int local_c;
  undefined4 local_8;
  float local_4;
  
  FUN_00422eb0();
  iVar5 = DAT_005505f0;
  if ((float)(&DAT_0052cd6c)[DAT_005505f0 * 0xd6] <= 3.6e+07) {
    uVar2 = __ftol();
    uVar1 = __ftol(0,0,uVar2);
    uVar2 = (&DAT_0052cca4)[iVar5 * 0xd6];
  }
  else {
    uVar1 = __ftol(0,0,100);
    uVar2 = (&DAT_0052cca4)[iVar5 * 0xd6];
  }
  FUN_00423090(0,uVar2,uVar1);
  if (1 < DAT_0045fa04) {
    local_c = DAT_0045fa04;
    if (4 < DAT_0045fa04) {
      local_c = 4;
    }
    piVar3 = &DAT_0052cbc0;
    local_10 = &DAT_0052cbc0;
    iVar5 = DAT_0045fa04;
    if (0 < DAT_0045fa04) {
      do {
        if ((float)piVar3[0x6b] < (float)local_10[0x6b]) {
          local_10 = piVar3;
        }
        piVar3 = piVar3 + 0xd6;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    piVar3 = DAT_0067dfe8;
    if ((int *)local_10[0x82] != (int *)0x0) {
      piVar3 = (int *)local_10[0x82];
    }
    iVar5 = 1;
    if (1 < local_c) {
      do {
        do {
          piVar6 = local_10;
          if ((float)piVar3[0x6b] <= (float)local_10[0x6b]) {
            piVar4 = DAT_0067dfe8;
            piVar6 = piVar3;
            if ((int *)piVar3[0x82] != (int *)0x0) {
              piVar4 = (int *)piVar3[0x82];
            }
          }
          else {
            local_10 = (int *)local_10[0x81];
            piVar4 = piVar3;
            if (local_10 == (int *)&DAT_0067dde0) {
              local_10 = DAT_0067dfe4;
            }
          }
          piVar3 = piVar4;
        } while (*piVar6 == DAT_005505f0);
        if ((float)piVar6[0x6b] <= 3.6e+07) {
          local_4 = SQRT((float)piVar6[0x6b]);
          if (local_4 < 36.0) {
            local_8 = DAT_0052ca24;
          }
          FUN_004040e0(&DAT_0052cbc0 + DAT_005505f0 * 0xd6,piVar6,&local_8);
          uVar2 = __ftol();
          uVar1 = __ftol();
          uVar2 = __ftol(0,uVar2,uVar1);
          FUN_00423090(iVar5,piVar6[0x39],uVar2);
        }
        else {
          uVar2 = __ftol(0,0,100);
          FUN_00423090(iVar5,piVar6[0x39],uVar2);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_c);
    }
  }
  return;
}
