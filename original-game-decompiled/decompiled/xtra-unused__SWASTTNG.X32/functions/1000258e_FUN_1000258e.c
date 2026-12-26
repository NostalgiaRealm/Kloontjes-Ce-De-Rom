
/* ==== FUN_1000258e @ 1000258e ==== 
 * signature: undefined4 __stdcall FUN_1000258e(undefined4 param_1, int param_2)
 * body: 1000258e-10002665
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000258e(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_10002b2f();
    DAT_1000710c = DAT_1000710c + 1;
    DVar1 = GetVersion();
    _DAT_10007130 = DVar1 >> 8 & 0xff;
    DAT_1000712c = DVar1 & 0xff;
    _DAT_10007124 = DVar1 >> 0x10;
    _DAT_10007128 = DAT_1000712c * 0x100 + _DAT_10007130;
    iVar2 = FUN_1000293d();
    if (iVar2 == 0) {
      FUN_10002b5f();
      return 0;
    }
    FUN_1000339f();
    DAT_100054ec = GetCommandLineA();
    DAT_10007110 = GetEnvironmentStrings();
    FUN_10003392();
    FUN_10002d73();
    FUN_10002c76();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_1000710c < 1) {
      return 0;
    }
    DAT_1000710c = DAT_1000710c + -1;
    if (DAT_1000715c == 0) {
      FUN_1000282a();
    }
    FUN_100029b6();
    FUN_10002b5f();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}


