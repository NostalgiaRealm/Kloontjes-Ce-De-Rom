
/* ==== FUN_1000dfa0 @ 1000dfa0 ==== 
 * signature: undefined4 __stdcall FUN_1000dfa0(undefined4 param_1, undefined4 * param_2)
 * body: 1000dfa0-1000e042
 */

undefined4 FUN_1000dfa0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  DAT_10084adc = 0;
  DAT_1008493c = 0;
  switch(param_1) {
  case 0:
  case 2:
  case 3:
  case 0x10:
    goto switchD_1000dfc4_caseD_0;
  case 1:
    DAT_10084adc = 1;
    DAT_1008493c = 1;
    return 1;
  case 4:
    *param_2 = 3;
    return 1;
  case 5:
    *param_2 = 3;
    return 1;
  case 6:
    *param_2 = 1;
    DAT_1008493c = 1;
    return 1;
  case 7:
    *param_2 = 1;
    DAT_10084adc = 1;
switchD_1000dfc4_caseD_0:
    return 1;
  default:
    thunk_FUN_1001e8c0(1,0x1001);
    return 0;
  }
}


