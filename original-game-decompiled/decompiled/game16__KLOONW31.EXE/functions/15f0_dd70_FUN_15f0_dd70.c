
/* ==== FUN_15f0_dd70 @ 15f0:dd70 ==== 
 * signature: undefined __stdcall16far FUN_15f0_dd70(int param_1, int param_2)
 * body: 15f0:dd70-15f0:ddb7
 */

void __stdcall16far FUN_15f0_dd70(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int in_DX;
  int extraout_DX;
  
  uVar1 = DAT_1628_1db4;
  *(int *)0xbda2 = param_1;
  *(int *)0xbda4 = param_2;
  iVar2 = FUN_1228_00b6();
  if ((iVar2 == param_1) && (in_DX == param_2)) {
    FUN_14c0_099e(0);
    in_DX = extraout_DX;
  }
  iVar2 = FUN_1228_00c6();
  if ((iVar2 == param_1) && (in_DX == param_2)) {
    FUN_14c0_09b4(0);
  }
  return;
}


