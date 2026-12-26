
/* ==== FUN_1001f9b0 @ 1001f9b0 ==== 
 * signature: undefined __stdcall FUN_1001f9b0(int param_1)
 * body: 1001f9b0-1001fa04
 */

void FUN_1001f9b0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = &DAT_100352d0 + param_1 * 4;
  (&DAT_100352d4)[*piVar1 * 4] = (&DAT_100352d4)[param_1 * 4];
  (&DAT_100352d0)[(&DAT_100352d4)[param_1 * 4] * 4] = *piVar1;
  *piVar1 = DAT_1008c498;
  (&DAT_100352d4)[param_1 * 4] = DAT_1008c49c;
  uVar2 = DAT_1008c4a4;
  (&DAT_100352d8)[param_1 * 4] = DAT_1008c4a0;
  (&DAT_100352dc)[param_1 * 4] = uVar2;
  return;
}


