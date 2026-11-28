
undefined4 FUN_00451a40(void)

{
  undefined **ppuVar1;
  
  DAT_00680e68 = HeapCreate(1,0x1000,0);
  if (DAT_00680e68 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00451cc0();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_00680e68);
    return 0;
  }
  return 1;
}

