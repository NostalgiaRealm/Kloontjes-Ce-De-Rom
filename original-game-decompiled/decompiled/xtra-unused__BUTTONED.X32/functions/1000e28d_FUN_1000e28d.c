
/* ==== FUN_1000e28d @ 1000e28d ==== 
 * signature: undefined4 __fastcall FUN_1000e28d(int * param_1)
 * body: 1000e28d-1000e2a8
 */

undefined4 __fastcall FUN_1000e28d(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x5c))();
  if (param_1 != (int *)0x0) {
    (**(code **)(iVar1 + 4))(1);
  }
  return 1;
}


