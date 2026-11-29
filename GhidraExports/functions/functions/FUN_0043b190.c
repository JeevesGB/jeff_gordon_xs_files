#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined1 * FUN_0043b190(char *param_1)

{
  undefined1 *puVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    puVar1 = (undefined1 *)FUN_00445b70(DAT_0067fe54,param_1);
    if (puVar1 == (undefined1 *)0x0) {
      puVar1 = (undefined1 *)FUN_004342b0(0x44,s_C__RS_RSGfx_gfx3dio_c_00465164,DAT_004650f0 + 7);
      if (puVar1 == (undefined1 *)0x0) {
        return (undefined1 *)0x0;
      }
      *puVar1 = 0;
      FUN_00445a20(DAT_0067fe54,param_1,puVar1);
    }
    return puVar1;
  }
  return (undefined1 *)0x0;
}
