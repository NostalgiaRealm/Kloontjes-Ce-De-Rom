
/* ==== FUN_004df28a @ 004df28a ==== 
 * signature: undefined __stdcall FUN_004df28a(uint param_1)
 * body: 004df28a-004df2bb
 */

void FUN_004df28a(uint param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0x118);
    FUN_004df670(param_1);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x118) = 0;
    FUN_00503856(param_1);
  }
  return;
}


