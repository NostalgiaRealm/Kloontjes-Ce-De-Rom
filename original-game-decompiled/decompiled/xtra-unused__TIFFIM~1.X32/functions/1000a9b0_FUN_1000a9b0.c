
/* ==== FUN_1000a9b0 @ 1000a9b0 ==== 
 * signature: undefined4 __cdecl FUN_1000a9b0(undefined4 * param_1, ushort * param_2, uint param_3, uint param_4, float * param_5)
 * body: 1000a9b0-1000aa49
 */

undefined4 __cdecl
FUN_1000a9b0(undefined4 *param_1,ushort *param_2,uint param_3,uint param_4,float *param_5)

{
  if (param_4 == 0) {
    FUN_1000c000((int)param_1,(uint)*param_2);
    FUN_100062b0(*param_1,s__s__Rational_with_zero_denominat_1002fbfc);
    return 0;
  }
  if (param_2[1] == 5) {
    *param_5 = (float)((float10)param_3 / (float10)param_4);
    return 1;
  }
  *param_5 = (float)(int)param_3 / (float)(int)param_4;
  return 1;
}


