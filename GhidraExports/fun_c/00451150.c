
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00451150(void)

{
  undefined4 *puVar1;
  LPSTR *ppCVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&lpFilename_005297d0,0x104);
  _DAT_00529784 = &lpFilename_005297d0;
  ppCVar2 = DAT_00681fa4;
  if (*(char *)DAT_00681fa4 == '\0') {
    ppCVar2 = &lpFilename_005297d0;
  }
  FUN_004511f0((byte *)ppCVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_0044c7a0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004511f0((byte *)ppCVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_0052976c = puVar1;
  _DAT_00529768 = local_8 + -1;
  return;
}

