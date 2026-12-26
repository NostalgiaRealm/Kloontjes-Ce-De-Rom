
/* ==== FUN_0041e7a9 @ 0041e7a9 ==== 
 * signature: undefined2 __stdcall FUN_0041e7a9(undefined4 param_1)
 * body: 0041e7a9-0041e7c1
 */

undefined2 FUN_0041e7a9(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_0041708d(param_1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(iVar2 + 0x2e);
  }
  return uVar1;
}


