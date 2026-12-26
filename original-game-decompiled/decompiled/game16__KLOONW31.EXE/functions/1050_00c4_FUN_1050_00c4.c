
/* ==== FUN_1050_00c4 @ 1050:00c4 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_00c4(int param_1, undefined4 param_2)
 * body: 1050:00c4-1050:00e0;1050:00e2-1050:00f9
 */

undefined4 __stdcall16far FUN_1050_00c4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 in_DX;
  undefined4 uVar2;
  
  iVar1 = FUN_1040_058e(param_1,param_2);
  if (iVar1 != 0) {
    return CONCAT22(in_DX,1);
  }
  uVar2 = FUN_1040_06dc(0,(long)param_1,0x1d,param_2);
  return uVar2;
}


