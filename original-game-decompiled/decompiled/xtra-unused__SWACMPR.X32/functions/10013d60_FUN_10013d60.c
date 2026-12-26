
/* ==== FUN_10013d60 @ 10013d60 ==== 
 * signature: undefined4 __stdcall FUN_10013d60(undefined4 param_1, undefined4 * param_2)
 * body: 10013d60-10013e02
 */

undefined4 FUN_10013d60(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  DAT_10025614 = 0;
  DAT_10025474 = 0;
  switch(param_1) {
  case 0:
  case 2:
  case 3:
  case 0x10:
    goto switchD_10013d84_caseD_0;
  case 1:
    DAT_10025614 = 1;
    DAT_10025474 = 1;
    return 1;
  case 4:
    *param_2 = 3;
    return 1;
  case 5:
    *param_2 = 3;
    return 1;
  case 6:
    *param_2 = 1;
    DAT_10025474 = 1;
    return 1;
  case 7:
    *param_2 = 1;
    DAT_10025614 = 1;
switchD_10013d84_caseD_0:
    return 1;
  default:
    FUN_10004db0(1,0x1001);
    return 0;
  }
}


