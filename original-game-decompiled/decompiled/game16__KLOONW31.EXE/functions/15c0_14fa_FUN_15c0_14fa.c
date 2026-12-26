
/* ==== FUN_15c0_14fa @ 15c0:14fa ==== 
 * signature: uint __stdcall16far FUN_15c0_14fa(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:14fa-15c0:1533
 */

uint __stdcall16far FUN_15c0_14fa(undefined4 *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 extraout_AH;
  
  if (*(int *)*param_1 == 0) {
    uVar2 = FUN_1440_0a66(param_1,param_2);
    return uVar2;
  }
  uVar2 = *(int *)*param_1 - 1;
  if (uVar2 != 0) {
    return uVar2 & 0xff00;
  }
  uVar1 = FUN_13c0_0b36((undefined4 *)CONCAT22(param_2,param_1));
  return CONCAT11(extraout_AH,uVar1);
}


