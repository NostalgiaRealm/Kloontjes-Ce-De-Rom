
/* ==== FUN_10025472 @ 10025472 ==== 
 * signature: undefined4 __stdcall FUN_10025472(undefined4 param_1, int param_2)
 * body: 10025472-1002551d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10025472(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_1002637a();
    DAT_1008cd7c = DAT_1008cd7c + 1;
    DVar1 = GetVersion();
    _DAT_1008cd24 = DVar1 >> 8 & 0xff;
    DAT_1008cd20 = DVar1 & 0xff;
    _DAT_1008cd18 = DVar1 >> 0x10;
    _DAT_1008cd1c = DAT_1008cd20 * 0x100 + _DAT_1008cd24;
    FUN_10027f50();
    DAT_10075c60 = GetCommandLineA();
    DAT_1008cd80 = GetEnvironmentStrings();
    FUN_10025a35();
    FUN_10027c59();
    FUN_10027b5c();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_1008cd7c < 1) {
      return 0;
    }
    DAT_1008cd7c = DAT_1008cd7c + -1;
    if (DAT_1008cd50 == 0) {
      FUN_10024ede();
    }
    FUN_100263aa();
  }
  return 1;
}


