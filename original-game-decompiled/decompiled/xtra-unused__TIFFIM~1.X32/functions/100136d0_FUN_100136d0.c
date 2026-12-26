
/* ==== FUN_100136d0 @ 100136d0 ==== 
 * signature: undefined4 __cdecl FUN_100136d0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 100136d0-1001372a
 */

undefined4 __cdecl FUN_100136d0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  if ((int)param_1[0x67] < (int)param_3) {
    FUN_100062b0(*param_1,s_DumpModeDecode__Not_enough_data_f_10030ad4);
    return 0;
  }
  if (param_2 != (undefined4 *)param_1[0x66]) {
    FUN_10009850(param_2,(undefined4 *)param_1[0x66],param_3);
  }
  param_1[0x66] = param_1[0x66] + param_3;
  param_1[0x67] = param_1[0x67] - param_3;
  return 1;
}


