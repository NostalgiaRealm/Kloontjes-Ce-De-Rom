
/* ==== FUN_1000dde0 @ 1000dde0 ==== 
 * signature: undefined __fastcall FUN_1000dde0(undefined4 * param_1)
 * body: 1000dde0-1000de04
 */

void __fastcall FUN_1000dde0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_1001b768;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


