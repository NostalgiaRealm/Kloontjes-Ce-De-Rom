
/* ==== FUN_1000cba0 @ 1000cba0 ==== 
 * signature: undefined __fastcall FUN_1000cba0(undefined4 * param_1)
 * body: 1000cba0-1000cbb3
 */

void __fastcall FUN_1000cba0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_10020b54;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


