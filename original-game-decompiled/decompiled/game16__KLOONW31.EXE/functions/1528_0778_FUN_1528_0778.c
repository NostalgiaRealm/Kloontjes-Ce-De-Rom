
/* ==== FUN_1528_0778 @ 1528:0778 ==== 
 * signature: undefined4 __stdcall16far FUN_1528_0778(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1528:0778-1528:07a6;1528:07a8-1528:07b9
 */

undefined4 __stdcall16far FUN_1528_0778(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  int in_DX;
  undefined4 uVar2;
  
  FUN_13d0_0052(*param_2);
  iVar1 = FUN_1010_01b6(*param_2);
  if (in_DX == 0 && iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_13d0_0a2e(param_1,iVar1,in_DX);
  return uVar2;
}


