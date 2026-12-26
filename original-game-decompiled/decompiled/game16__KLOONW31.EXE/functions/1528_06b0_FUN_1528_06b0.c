
/* ==== FUN_1528_06b0 @ 1528:06b0 ==== 
 * signature: undefined4 __stdcall16far FUN_1528_06b0(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1528:06b0-1528:06de;1528:06e0-1528:06f7
 */

undefined4 __stdcall16far FUN_1528_06b0(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 extraout_AH;
  int in_DX;
  undefined4 uVar3;
  
  FUN_13d0_0052(*param_2);
  iVar2 = FUN_1010_01b6(*param_2);
  if (in_DX == 0 && iVar2 == 0) {
    return 0;
  }
  bVar1 = FUN_13d0_0942(param_1,iVar2,in_DX);
  uVar3 = FUN_15f8_a7c4(CONCAT11(extraout_AH,bVar1));
  return uVar3;
}


