
/* ==== FUN_1000ac4e @ 1000ac4e ==== 
 * signature: undefined __fastcall FUN_1000ac4e(undefined4 * param_1)
 * body: 1000ac4e-1000ac72
 */

void __fastcall FUN_1000ac4e(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_100178f8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


