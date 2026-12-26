
/* ==== FUN_10006e10 @ 10006e10 ==== 
 * signature: undefined __fastcall FUN_10006e10(undefined4 * param_1)
 * body: 10006e10-10006e23
 */

void __fastcall FUN_10006e10(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[4];
  *param_1 = &PTR_FUN_1001b278;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


