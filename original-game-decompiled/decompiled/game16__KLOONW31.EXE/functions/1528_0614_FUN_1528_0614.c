
/* ==== FUN_1528_0614 @ 1528:0614 ==== 
 * signature: undefined4 __stdcall16far FUN_1528_0614(undefined4 * param_1, undefined2 param_2)
 * body: 1528:0614-1528:0642;1528:0644-1528:0651
 */

undefined4 __stdcall16far FUN_1528_0614(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int in_DX;
  undefined4 uVar2;
  
  FUN_13d0_0052(*param_1);
  iVar1 = FUN_1010_01b6(*param_1);
  if (in_DX == 0 && iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_13d0_08f8(iVar1,in_DX);
  return uVar2;
}


