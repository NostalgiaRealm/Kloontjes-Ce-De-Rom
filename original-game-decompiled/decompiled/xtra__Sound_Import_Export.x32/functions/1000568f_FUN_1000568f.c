
/* ==== FUN_1000568f @ 1000568f ==== 
 * signature: undefined __fastcall FUN_1000568f(undefined4 * param_1)
 * body: 1000568f-100056b3
 */

void __fastcall FUN_1000568f(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_10017718;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


