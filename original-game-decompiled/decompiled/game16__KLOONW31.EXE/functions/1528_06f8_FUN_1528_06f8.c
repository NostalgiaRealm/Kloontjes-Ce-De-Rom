
/* ==== FUN_1528_06f8 @ 1528:06f8 ==== 
 * signature: undefined __stdcall16far FUN_1528_06f8(undefined4 * param_1, undefined2 param_2)
 * body: 1528:06f8-1528:0726;1528:0728-1528:0735
 */

void __stdcall16far FUN_1528_06f8(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int in_DX;
  
  FUN_13d0_0052(*param_1);
  iVar1 = FUN_1010_01b6(*param_1);
  if (in_DX == 0 && iVar1 == 0) {
    return;
  }
  FUN_13d0_0992(iVar1,in_DX);
  return;
}


