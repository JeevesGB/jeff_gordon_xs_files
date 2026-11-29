#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00437f00(void)

{
  DAT_00518370 = 0;
  if (DAT_0067e288 != (HMIDISTRM)0x0) {
    midiStreamClose(DAT_0067e288);
    DAT_0067e288 = (HMIDISTRM)0x0;
  }
  FUN_00445820();
  FUN_00433ac0();
  if (DAT_005183a4 != (int *)0x0) {
    (**(code **)(*DAT_005183a4 + 8))(DAT_005183a4);
  }
  DAT_005183a4 = (int *)0x0;
  if (DAT_004f71f4 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_004f71f4);
    DAT_004f71f4 = (HGDIOBJ)0x0;
  }
  if (DAT_00518398 != (int *)0x0) {
    (**(code **)(*DAT_00518398 + 8))(DAT_00518398);
    DAT_00518398 = (int *)0x0;
  }
  FUN_004352d0();
  if (DAT_00518394 != (int *)0x0) {
    (**(code **)(*DAT_00518394 + 0x50))(DAT_00518394,DAT_004ec828,8);
    if (DAT_00518394 != (int *)0x0) {
      (**(code **)(*DAT_00518394 + 8))(DAT_00518394);
      DAT_00518394 = (int *)0x0;
    }
  }
  if (DAT_00518390 != (int *)0x0) {
    (**(code **)(*DAT_00518390 + 8))(DAT_00518390);
    DAT_00518390 = (int *)0x0;
  }
  return;
}
