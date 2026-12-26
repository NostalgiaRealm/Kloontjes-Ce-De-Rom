
/* ==== FUN_004db6a0 @ 004db6a0 ==== 
 * signature: undefined4 __stdcall FUN_004db6a0(int param_1)
 * body: 004db6a0-004db6d3
 */

undefined4 FUN_004db6a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004db56e(param_1);
  if ((iVar1 < 0) || (*(int *)(&DAT_00535608 + iVar1 * 0xc) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00504582();
  }
  return uVar2;
}


