
/* ==== FUN_10001110 @ 10001110 ==== 
 * signature: undefined __fastcall FUN_10001110(undefined4 * param_1)
 * body: 10001110-10001123
 */

void __fastcall FUN_10001110(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_1000d000;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


