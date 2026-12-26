
/* ==== FUN_100263cf @ 100263cf ==== 
 * signature: undefined __cdecl FUN_100263cf(short * param_1, short * param_2)
 * body: 100263cf-10026472
 */

void __cdecl FUN_100263cf(short *param_1,short *param_2)

{
  if (*param_2 < param_1[1]) {
    *param_2 = param_1[1];
  }
  else if (param_1[3] < *param_2) {
    *param_2 = param_1[3];
  }
  if (param_2[1] < *param_1) {
    param_2[1] = *param_1;
  }
  else if (param_1[2] < param_2[1]) {
    param_2[1] = param_1[2];
  }
  return;
}


