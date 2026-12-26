
/* ==== FUN_00503cb0 @ 00503cb0 ==== 
 * signature: int __cdecl FUN_00503cb0(int * param_1)
 * body: 00503cb0-00503d17
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00503cb0(int *param_1)

{
  UINT uMode;
  int iVar1;
  
  _DAT_0052b458 = 1;
  uMode = SetErrorMode(0x8000);
  iVar1 = FUN_00503d20();
  if (iVar1 == 0) {
    iVar1 = FUN_00503d90();
    if (iVar1 != 0) {
      FUN_00503f50();
      SetErrorMode(uMode);
      return iVar1;
    }
    if (param_1 != (int *)0x0) {
      iVar1 = FUN_00503e40();
      *param_1 = iVar1;
    }
    if (DAT_0052b464 == 1) {
      FUN_0050432f();
    }
    iVar1 = 0;
  }
  SetErrorMode(uMode);
  return iVar1;
}


