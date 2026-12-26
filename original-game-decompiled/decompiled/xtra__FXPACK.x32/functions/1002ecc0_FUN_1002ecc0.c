
/* ==== FUN_1002ecc0 @ 1002ecc0 ==== 
 * signature: undefined __stdcall FUN_1002ecc0(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1002ecc0-1002ecde
 */

void FUN_1002ecc0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,DAT_10043554);
  *param_3 = uVar1;
  return;
}


