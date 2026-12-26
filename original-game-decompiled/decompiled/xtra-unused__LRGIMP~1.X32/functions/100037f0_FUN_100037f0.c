
/* ==== FUN_100037f0 @ 100037f0 ==== 
 * signature: undefined __fastcall FUN_100037f0(undefined4 * param_1)
 * body: 100037f0-10003814
 */

void __fastcall FUN_100037f0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_1000b390;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


