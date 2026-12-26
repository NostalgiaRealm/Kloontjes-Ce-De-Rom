
/* ==== FUN_004db59d @ 004db59d ==== 
 * signature: undefined4 __stdcall FUN_004db59d(int param_1)
 * body: 004db59d-004db5e1
 */

undefined4 FUN_004db59d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004db56e(param_1);
  if ((iVar1 < 0) || (*(int *)(&DAT_00535608 + iVar1 * 0xc) == 0)) {
    uVar2 = 0xffffffce;
  }
  else {
    uVar2 = FUN_005046d8();
  }
  return uVar2;
}


