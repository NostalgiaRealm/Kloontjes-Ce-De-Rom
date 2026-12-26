
/* ==== FUN_0046283c @ 0046283c ==== 
 * signature: undefined4 __stdcall FUN_0046283c(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0046283c-00462876
 */

undefined4 FUN_0046283c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *extraout_EAX;
  undefined4 uVar1;
  
  FUN_004dfe9e(0x54455854,5000);
  uVar1 = 0x80040008;
  if (extraout_EAX != (undefined4 *)0x0) {
    uVar1 = FUN_004a7e53((int)extraout_EAX);
    *param_2 = uVar1;
    *param_1 = *extraout_EAX;
    uVar1 = 0;
    *param_3 = extraout_EAX;
  }
  return uVar1;
}


