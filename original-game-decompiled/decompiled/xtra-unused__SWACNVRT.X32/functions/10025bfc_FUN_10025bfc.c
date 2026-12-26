
/* ==== FUN_10025bfc @ 10025bfc ==== 
 * signature: undefined FUN_10025bfc(void)
 * body: 10025bfc-10025c23
 */

uint __fastcall FUN_10025bfc(undefined4 param_1,int *param_2,int param_3)

{
  do {
    if (*param_2 == param_3) break;
    param_2 = param_2 + 3;
  } while (param_2 < &DAT_1008d018 + DAT_1008d098 * 3);
  return -(uint)(*param_2 == param_3) & (uint)param_2;
}


