
/* ==== thunk_FUN_1001c4d0 @ 1000133e ==== 
 * signature: undefined __stdcall thunk_FUN_1001c4d0(undefined4 * param_1, int param_2, int param_3)
 * body: 1000133e-10001342
 * thunk to: FUN_1001c4d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1001c4d0(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (DAT_1003a834 == 0) {
    for (piVar1 = &DAT_10087ef0; ((*piVar1 < param_2 || (piVar1[1] != param_3)) && (*piVar1 != -1));
        piVar1 = piVar1 + 3) {
    }
    thunk_FUN_10014650((undefined4 *)piVar1[2],(undefined4 *)&DAT_1003a840,0x3e);
  }
  _DAT_1003a830 = &DAT_1003a840;
  *param_1 = &DAT_1003a840;
  return;
}


