
/* ==== FUN_1001f8f0 @ 1001f8f0 ==== 
 * signature: undefined4 __stdcall FUN_1001f8f0(int param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 1001f8f0-1001f988
 */

undefined4 FUN_1001f8f0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_100352d8;
  iVar1 = (&DAT_100352d0)[param_1 * 4];
  *param_4 = 0;
  do {
    piVar2 = piVar2 + 4;
    *param_4 = *param_4 + 1;
    if (piVar2 == &DAT_100353e8) {
      thunk_FUN_1001e8c0(1,0x6102);
      return 0;
    }
  } while (*piVar2 != 0);
  (&DAT_100352dc)[*param_4 * 4] = param_2;
  (&DAT_100352d8)[*param_4 * 4] = param_3;
  (&DAT_100352d4)[*param_4 * 4] = param_1;
  (&DAT_100352d0)[*param_4 * 4] = iVar1;
  (&DAT_100352d0)[param_1 * 4] = *param_4;
  (&DAT_100352d4)[iVar1 * 4] = *param_4;
  return 1;
}


