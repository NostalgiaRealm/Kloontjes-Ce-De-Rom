
/* ==== FUN_00414a75 @ 00414a75 ==== 
 * signature: uint __stdcall FUN_00414a75(undefined4 param_1, ushort * param_2)
 * body: 00414a75-00414aa6
 */

uint FUN_00414a75(undefined4 param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 extraout_var;
  uint uVar3;
  
  iVar2 = FUN_00417704(param_1,0x1a,0,param_2);
  uVar1 = FUN_004dc388(param_2);
  uVar3 = CONCAT22(extraout_var,uVar1);
  if ((iVar2 != 0) || (uVar3 = CONCAT31((int3)(uVar3 >> 8),1), (char)uVar1 != '\0')) {
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}


