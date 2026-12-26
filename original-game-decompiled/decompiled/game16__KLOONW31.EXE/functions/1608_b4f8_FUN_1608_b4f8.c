
/* ==== FUN_1608_b4f8 @ 1608:b4f8 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_b4f8(undefined4 param_1)
 * body: 1608:b4f8-1608:b535
 */

undefined4 __stdcall16far FUN_1608_b4f8(undefined4 param_1)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 local_a [2];
  
  local_a[0] = 0;
  iVar1 = FUN_1010_0052(param_1);
  if (in_DX != 0 || iVar1 != 0) {
    FUN_1608_b014((undefined4 *)CONCAT22(unaff_SS,local_a),(long *)0x0,0,(long *)0x0,0,iVar1,in_DX,
                  param_1);
  }
  return local_a[0];
}


