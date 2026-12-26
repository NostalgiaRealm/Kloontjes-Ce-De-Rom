
/* ==== FUN_1000b1f0 @ 1000b1f0 ==== 
 * signature: int __cdecl FUN_1000b1f0(int * param_1)
 * body: 1000b1f0-1000b257
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_1000b1f0(int *param_1)

{
  UINT uMode;
  int iVar1;
  
  _DAT_10019440 = 1;
  uMode = SetErrorMode(0x8000);
  iVar1 = FUN_1000b260();
  if (iVar1 == 0) {
    iVar1 = FUN_1000b2d0();
    if (iVar1 != 0) {
      FUN_1000b490();
      SetErrorMode(uMode);
      return iVar1;
    }
    if (param_1 != (int *)0x0) {
      iVar1 = FUN_1000b380();
      *param_1 = iVar1;
    }
    if (DAT_1001944c == 1) {
      FUN_1000af8f();
    }
    iVar1 = 0;
  }
  SetErrorMode(uMode);
  return iVar1;
}


