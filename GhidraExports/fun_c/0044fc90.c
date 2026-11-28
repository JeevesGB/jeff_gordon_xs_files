
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0044fc90(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_00529794 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00529790 = 1;
  DAT_0052978c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00680f88 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_00680f84 + -4), puVar1 = DAT_00680f88, DAT_00680f88 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_00680f88;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_0044fd40((undefined4 *)&DAT_0045802c,(undefined4 *)&DAT_00458034);
  }
  FUN_0044fd40((undefined4 *)&DAT_00458038,(undefined4 *)&DAT_00458040);
  if (param_3 == 0) {
    DAT_00529794 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}

