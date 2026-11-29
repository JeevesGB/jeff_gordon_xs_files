#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0040eb30(char param_1,char *param_2)

{
  char cVar1;
  
  if (param_1 != '\0') {
    cVar1 = *param_2;
    if (cVar1 != '\0') {
      do {
        if (param_1 == cVar1) {
          return 1;
        }
        cVar1 = param_2[1];
        param_2 = param_2 + 1;
      } while (cVar1 != '\0');
      return 0;
    }
  }
  return 0;
}
