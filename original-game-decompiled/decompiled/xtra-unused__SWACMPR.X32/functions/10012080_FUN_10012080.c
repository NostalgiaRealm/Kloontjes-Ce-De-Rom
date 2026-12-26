
/* ==== FUN_10012080 @ 10012080 ==== 
 * signature: undefined4 __stdcall FUN_10012080(int param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 10012080-10012118
 */

undefined4 FUN_10012080(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_1003a6c0;
  iVar1 = (&DAT_1003a6b8)[param_1 * 4];
  *param_4 = 0;
  do {
    piVar2 = piVar2 + 4;
    *param_4 = *param_4 + 1;
    if (piVar2 == &DAT_1003a7d0) {
      FUN_10004db0(1,0x6102);
      return 0;
    }
  } while (*piVar2 != 0);
  (&DAT_1003a6c4)[*param_4 * 4] = param_2;
  (&DAT_1003a6c0)[*param_4 * 4] = param_3;
  (&DAT_1003a6bc)[*param_4 * 4] = param_1;
  (&DAT_1003a6b8)[*param_4 * 4] = iVar1;
  (&DAT_1003a6b8)[param_1 * 4] = *param_4;
  (&DAT_1003a6bc)[iVar1 * 4] = *param_4;
  return 1;
}


