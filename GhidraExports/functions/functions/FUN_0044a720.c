#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0044a720(undefined4 *param_1)

{
  MMRESULT MVar1;
  HGLOBAL pvVar2;
  LPMIDIHDR pmh;
  undefined4 *puVar3;
  
  _DAT_00529634 = 0;
  _DAT_00529630 = 0;
  if ((param_1 != (undefined4 *)0x0) || (param_1 = DAT_0067e1d8, DAT_0067e1d8 != (undefined4 *)0x0))
  {
    *param_1 = 0;
  }
  if (DAT_0067e288 != (HMIDISTRM)0x0) {
    MVar1 = midiStreamStop(DAT_0067e288);
    if (MVar1 != 0) {
      return 1;
    }
    MVar1 = midiOutReset((HMIDIOUT)DAT_0067e288);
    if (MVar1 != 0) {
      return 4;
    }
    FUN_0044abc0();
    if (param_1 != (undefined4 *)0x0) {
      if (DAT_00529638 != 0) {
        pmh = (LPMIDIHDR)&DAT_0067e1e0;
        do {
          midiOutUnprepareHeader((HMIDIOUT)DAT_0067e288,pmh,0x40);
          pmh = (LPMIDIHDR)&pmh[1].lpNext;
        } while (pmh < &DAT_0067e288);
        DAT_00529638 = 0;
      }
      puVar3 = &DAT_0067e1e0;
      do {
        if ((LPCVOID)*puVar3 != (LPCVOID)0x0) {
          pvVar2 = GlobalHandle((LPCVOID)*puVar3);
          GlobalUnlock(pvVar2);
          pvVar2 = GlobalHandle((LPCVOID)*puVar3);
          GlobalFree(pvVar2);
          *puVar3 = 0;
        }
        puVar3 = puVar3 + 0x15;
      } while (puVar3 < &DAT_0067e288);
    }
    MVar1 = midiStreamClose(DAT_0067e288);
    if (MVar1 != 0) {
      return 5;
    }
    DAT_0067e288 = (HMIDISTRM)0x0;
  }
  if ((param_1 == DAT_0067e1d8) && (param_1 != (undefined4 *)0x0)) {
    FUN_0044c710(DAT_0067e1d8);
    DAT_0067e1d8 = (undefined4 *)0x0;
  }
  _DAT_0052962c = 0;
  return 0;
}
