
/* ==== FUN_10008f64 @ 10008f64 ==== 
 * signature: undefined __fastcall FUN_10008f64(undefined4 * param_1)
 * body: 10008f64-10008f88
 */

void __fastcall FUN_10008f64(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_10017860;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


