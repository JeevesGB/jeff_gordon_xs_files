#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0043e1d0(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_354 [4];
  undefined4 uStack_350;
  undefined4 *puStack_34c;
  undefined4 uStack_348;
  undefined1 *puStack_344;
  undefined4 uStack_340;
  undefined1 *puStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1cc [12];
  undefined1 local_1c0 [52];
  undefined1 auStack_18c [128];
  undefined1 auStack_10c [260];
  int iStack_8;
  
  if (DAT_0051837c != 0) {
    uVar4 = FUN_0043d6c0(param_1);
    return uVar4;
  }
  (**(code **)(*DAT_0051839c + 0x68))(DAT_0051839c,1,local_1c0);
  FUN_0043bae0(&fStack_30c,&DAT_004f7160,auStack_1cc);
  fVar1 = *(float *)(iStack_8 + 0xc0);
  fVar2 = *(float *)(iStack_8 + 0xbc);
  fVar3 = *(float *)(iStack_8 + 0xc4);
  uStack_2cc = *(undefined4 *)(iStack_8 + 0x9c);
  uStack_2c8 = *(undefined4 *)(iStack_8 + 0xa0);
  uStack_2c4 = *(undefined4 *)(iStack_8 + 0xa4);
  fStack_2dc = fStack_2ec * fVar3 + fStack_2fc * fVar1 + fStack_30c * fVar2 + fStack_2dc;
  fStack_2d8 = fStack_2e8 * fVar3 + fStack_2f8 * fVar1 + fStack_308 * fVar2 + fStack_2d8;
  fStack_2d4 = fStack_2e4 * fVar3 + fStack_2f4 * fVar1 + fStack_304 * fVar2 + fStack_2d4;
  *(float *)(iStack_8 + 200) =
       fStack_2d4 * fStack_2d4 + fStack_2d8 * fStack_2d8 + fStack_2dc * fStack_2dc;
  uStack_2ac = *(undefined4 *)(iStack_8 + 0xa8);
  uStack_288 = *(undefined4 *)(iStack_8 + 0xac);
  puStack_34c = &uStack_2cc;
  uStack_244 = *(undefined4 *)(iStack_8 + 0xb0);
  puStack_33c = auStack_18c;
  uStack_348 = 0x20;
  uStack_340 = 0x20;
  uStack_32c = uStack_31c;
  uStack_324 = uStack_314;
  puStack_344 = auStack_10c;
  puVar5 = auStack_354;
  uStack_320 = uStack_310;
  uStack_350 = 0x34;
  uStack_338 = 0x3f;
  uStack_334 = 0;
  uStack_330 = 0;
  uStack_328 = uStack_318;
  uStack_2a8 = uStack_2c8;
  uStack_2a4 = uStack_2c4;
  uStack_28c = uStack_2cc;
  uStack_284 = uStack_2c4;
  uStack_26c = uStack_2ac;
  uStack_268 = uStack_288;
  uStack_264 = uStack_2c4;
  uStack_24c = uStack_2cc;
  uStack_248 = uStack_2c8;
  uStack_22c = uStack_2ac;
  uStack_228 = uStack_2c8;
  uStack_224 = uStack_244;
  uStack_20c = uStack_2cc;
  uStack_208 = uStack_288;
  uStack_204 = uStack_244;
  uStack_1ec = uStack_2ac;
  uStack_1e8 = uStack_288;
  uStack_1e4 = uStack_244;
  (**(code **)(*DAT_005183a0 + 0x18))(DAT_005183a0,8,&uStack_350,1);
  if (puVar5 != (undefined1 *)0x0) {
    DAT_00680cb0 = DAT_00680cb0 + 1;
    DAT_006801a0 = DAT_006801a0 + *(int *)(*(int *)(iStack_8 + 4) + 0x14);
    return 0;
  }
  return 1;
}
