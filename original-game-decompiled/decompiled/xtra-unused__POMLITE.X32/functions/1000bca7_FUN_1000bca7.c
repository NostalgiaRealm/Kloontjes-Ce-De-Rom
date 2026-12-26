
/* ==== FUN_1000bca7 @ 1000bca7 ==== 
 * signature: undefined4 __stdcall FUN_1000bca7(undefined4 param_1, int param_2)
 * body: 1000bca7-1000bd7e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000bca7(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_1000e183();
    DAT_1002ac70 = DAT_1002ac70 + 1;
    DVar1 = GetVersion();
    _DAT_1002b768 = DVar1 >> 8 & 0xff;
    DAT_1002b764 = DVar1 & 0xff;
    _DAT_1002b75c = DVar1 >> 0x10;
    _DAT_1002b760 = DAT_1002b764 * 0x100 + _DAT_1002b768;
    iVar2 = FUN_1000d652();
    if (iVar2 == 0) {
      FUN_1000e1aa();
      return 0;
    }
    FUN_1000e5b5();
    DAT_10024918 = GetCommandLineA();
    DAT_1002ac74 = GetEnvironmentStrings();
    FUN_1000cbf5();
    FUN_1000e355();
    FUN_1000e28a();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_1002ac70 < 1) {
      return 0;
    }
    DAT_1002ac70 = DAT_1002ac70 + -1;
    if (DAT_1002b794 == 0) {
      FUN_1000ddc7();
    }
    FUN_1000d6b3();
    FUN_1000e1aa();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}


