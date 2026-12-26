
/* ==== FUN_10003ac0 @ 10003ac0 ==== 
 * signature: undefined __fastcall FUN_10003ac0(undefined4 * param_1)
 * body: 10003ac0-10003ad3
 */

void __fastcall FUN_10003ac0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10020830;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


