
/* ==== FUN_10012120 @ 10012120 ==== 
 * signature: undefined __stdcall FUN_10012120(int param_1)
 * body: 10012120-10012174
 */

void FUN_10012120(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = &DAT_1003a6b8 + param_1 * 4;
  (&DAT_1003a6bc)[*piVar1 * 4] = (&DAT_1003a6bc)[param_1 * 4];
  (&DAT_1003a6b8)[(&DAT_1003a6bc)[param_1 * 4] * 4] = *piVar1;
  *piVar1 = DAT_1002fdf8;
  (&DAT_1003a6bc)[param_1 * 4] = DAT_1002fdfc;
  uVar2 = DAT_1002fe04;
  (&DAT_1003a6c0)[param_1 * 4] = DAT_1002fe00;
  (&DAT_1003a6c4)[param_1 * 4] = uVar2;
  return;
}


