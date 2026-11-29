#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00437e30(int param_1)

{
  HANDLE pvVar1;
  int nPriority;
  DWORD dwPriorityClass;
  
  if (param_1 == 0) {
    nPriority = 0;
  }
  else if (param_1 == 1) {
    nPriority = 1;
  }
  else if (param_1 == -1) {
    nPriority = -1;
  }
  else {
    nPriority = ((param_1 < 1) - 1 & 4) - 2;
  }
  dwPriorityClass = 0x20;
  pvVar1 = GetCurrentProcess();
  SetPriorityClass(pvVar1,dwPriorityClass);
  pvVar1 = GetCurrentThread();
  SetThreadPriority(pvVar1,nPriority);
  return 0;
}
