
/* ==== FUN_10014104 @ 10014104 ==== 
 * signature: undefined4 __stdcall FUN_10014104(undefined4 param_1, int param_2)
 * body: 10014104-100141db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10014104(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_10017013();
    DAT_10035028 = DAT_10035028 + 1;
    DVar1 = GetVersion();
    _DAT_10035b40 = DVar1 >> 8 & 0xff;
    DAT_10035b3c = DVar1 & 0xff;
    _DAT_10035b34 = DVar1 >> 0x10;
    _DAT_10035b38 = DAT_10035b3c * 0x100 + _DAT_10035b40;
    iVar2 = FUN_10015ab1();
    if (iVar2 == 0) {
      FUN_1001703a();
      return 0;
    }
    FUN_10017445();
    DAT_1002d918 = GetCommandLineA();
    DAT_1003502c = GetEnvironmentStrings();
    FUN_10015054();
    FUN_100171e5();
    FUN_1001711a();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_10035028 < 1) {
      return 0;
    }
    DAT_10035028 = DAT_10035028 + -1;
    if (DAT_10035b6c == 0) {
      FUN_10016cc2();
    }
    FUN_10015b12();
    FUN_1001703a();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}


