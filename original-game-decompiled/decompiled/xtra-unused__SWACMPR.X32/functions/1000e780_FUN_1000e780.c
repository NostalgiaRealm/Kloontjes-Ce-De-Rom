
/* ==== FUN_1000e780 @ 1000e780 ==== 
 * signature: undefined __stdcall FUN_1000e780(undefined4 * param_1, int param_2, int param_3)
 * body: 1000e780-1000e7d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000e780(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (DAT_10047e84 == 0) {
    for (piVar1 = &DAT_10026200; ((*piVar1 < param_2 || (piVar1[1] != param_3)) && (*piVar1 != -1));
        piVar1 = piVar1 + 3) {
    }
    FUN_10008a20((undefined4 *)piVar1[2],(undefined4 *)&DAT_10047e90,0x3e);
  }
  _DAT_10047e80 = &DAT_10047e90;
  *param_1 = &DAT_10047e90;
  return;
}


