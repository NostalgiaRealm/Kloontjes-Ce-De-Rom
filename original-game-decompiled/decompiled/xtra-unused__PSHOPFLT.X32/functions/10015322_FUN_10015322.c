
/* ==== FUN_10015322 @ 10015322 ==== 
 * signature: undefined4 __stdcall FUN_10015322(undefined4 param_1, int param_2)
 * body: 10015322-100153f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10015322(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_100173a5();
    DAT_1001e510 = DAT_1001e510 + 1;
    DVar1 = GetVersion();
    _DAT_1001eee0 = DVar1 >> 8 & 0xff;
    DAT_1001eedc = DVar1 & 0xff;
    _DAT_1001eed4 = DVar1 >> 0x10;
    _DAT_1001eed8 = DAT_1001eedc * 0x100 + _DAT_1001eee0;
    iVar2 = FUN_1001721f();
    if (iVar2 == 0) {
      FUN_100173cc();
      return 0;
    }
    FUN_10017a65();
    DAT_1001c5b8 = GetCommandLineA();
    DAT_1001e514 = GetEnvironmentStrings();
    FUN_10017a5a();
    FUN_10017577();
    FUN_100174ac();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_1001e510 < 1) {
      return 0;
    }
    DAT_1001e510 = DAT_1001e510 + -1;
    if (DAT_1001ef0c == 0) {
      FUN_1001714f();
    }
    FUN_10017280();
    FUN_100173cc();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}


