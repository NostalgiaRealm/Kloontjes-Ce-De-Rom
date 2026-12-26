
/* ==== FUN_10005710 @ 10005710 ==== 
 * signature: undefined __fastcall FUN_10005710(undefined4 * param_1)
 * body: 10005710-10005734
 */

void __fastcall FUN_10005710(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_100203f0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


