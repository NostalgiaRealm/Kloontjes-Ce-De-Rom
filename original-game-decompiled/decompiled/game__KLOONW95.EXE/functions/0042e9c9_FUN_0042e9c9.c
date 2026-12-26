
/* ==== FUN_0042e9c9 @ 0042e9c9 ==== 
 * signature: undefined4 __stdcall FUN_0042e9c9(undefined4 param_1, short param_2, short param_3, short * param_4, undefined4 * param_5)
 * body: 0042e9c9-0042ea03
 */

undefined4
FUN_0042e9c9(undefined4 param_1,short param_2,short param_3,short *param_4,undefined4 *param_5)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = *param_4;
  if ((param_3 == 4) && ((sVar1 < 1 || (sVar1 == param_2)))) {
    *param_5 = 1;
  }
  if ((sVar1 < 1) || (uVar2 = 1, sVar1 != param_2)) {
    uVar2 = 0;
  }
  return uVar2;
}


