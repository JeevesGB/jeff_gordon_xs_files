#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0040b0b0(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  if ((DAT_00551cdc == 0) && (DAT_00551bd0 == 0)) {
    piVar1 = *(int **)(param_1 + 0x128);
    iVar4 = *piVar1;
    if (iVar4 == DAT_0052cbb0) {
      (&DAT_0067cb31)[iVar4 * 0x1e] = DAT_004f7158 < DAT_0067e148;
    }
    iVar4 = iVar4 * 0x1e;
    uVar2 = __ftol();
    (&DAT_0067cb32)[iVar4] = uVar2;
    uVar3 = __ftol();
    *(undefined2 *)(&DAT_0067cb18 + iVar4) = uVar3;
    uVar3 = __ftol();
    *(undefined2 *)(&DAT_0067cb1a + iVar4) = uVar3;
    uVar3 = __ftol();
    *(undefined2 *)(&DAT_0067cb1c + iVar4) = uVar3;
    uVar2 = __ftol();
    (&DAT_0067cb1e)[iVar4] = uVar2;
    uVar3 = __ftol();
    *(undefined2 *)(&DAT_0067cb16 + iVar4) = uVar3;
    uVar2 = __ftol();
    (&DAT_0067cb1f)[iVar4] = uVar2;
    uVar2 = __ftol();
    (&DAT_0067cb23)[iVar4] = uVar2;
    *(undefined2 *)(&DAT_0067cb20 + iVar4) = *(undefined2 *)(param_1 + 0x16c);
    uVar2 = __ftol();
    (&DAT_0067cb22)[iVar4] = uVar2;
    (&DAT_0067cb24)[iVar4] = (char)piVar1[0x5f];
    (&DAT_0067cb25)[iVar4] = *(undefined1 *)(param_1 + 0x1b0);
    uVar3 = __ftol();
    *(undefined2 *)(&DAT_0067cb26 + iVar4) = uVar3;
    uVar3 = __ftol();
    *(undefined2 *)(&DAT_0067cb28 + iVar4) = uVar3;
    uVar3 = __ftol();
    *(undefined2 *)(&DAT_0067cb2c + iVar4) = uVar3;
    uVar3 = __ftol();
    *(undefined2 *)(&DAT_0067cb2a + iVar4) = uVar3;
    uVar2 = __ftol();
    (&DAT_0067cb2e)[iVar4] = uVar2;
    uVar2 = __ftol();
    (&DAT_0067cb2f)[iVar4] = uVar2;
    uVar2 = __ftol();
    (&DAT_0067cb30)[iVar4] = uVar2;
    _DAT_0067cfd8 = 1;
  }
  return;
}
