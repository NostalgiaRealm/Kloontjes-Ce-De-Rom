
/* ==== FUN_1001268c @ 1001268c ==== 
 * signature: undefined4 __stdcall FUN_1001268c(undefined4 param_1, int param_2)
 * body: 1001268c-10012763
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1001268c(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_10013ac1();
    DAT_1001c558 = DAT_1001c558 + 1;
    DVar1 = GetVersion();
    _DAT_1001d0f8 = DVar1 >> 8 & 0xff;
    DAT_1001d0f4 = DVar1 & 0xff;
    _DAT_1001d0ec = DVar1 >> 0x10;
    _DAT_1001d0f0 = DAT_1001d0f4 * 0x100 + _DAT_1001d0f8;
    iVar2 = FUN_100149d6();
    if (iVar2 == 0) {
      FUN_10013ae8();
      return 0;
    }
    FUN_10014e87();
    DAT_1001a4a0 = GetCommandLineA();
    DAT_1001c55c = GetEnvironmentStrings();
    FUN_100133cf();
    FUN_10014c27();
    FUN_10014b5c();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_1001c558 < 1) {
      return 0;
    }
    DAT_1001c558 = DAT_1001c558 + -1;
    if (DAT_1001d124 == 0) {
      FUN_10014906();
    }
    FUN_10014a37();
    FUN_10013ae8();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}


