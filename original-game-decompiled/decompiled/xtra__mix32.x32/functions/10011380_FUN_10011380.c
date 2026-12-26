
/* ==== FUN_10011380 @ 10011380 ==== 
 * signature: undefined __fastcall FUN_10011380(undefined4 * param_1)
 * body: 10011380-100113be
 */

void __fastcall FUN_10011380(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_1001b950;
  piVar1 = *(int **)(param_1[1] + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1[1] + 0x1c) = 0;
  }
  piVar1 = *(int **)(param_1[1] + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1[1] + 0x18) = 0;
  }
  return;
}


