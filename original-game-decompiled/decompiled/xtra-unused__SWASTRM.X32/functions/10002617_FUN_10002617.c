
/* ==== FUN_10002617 @ 10002617 ==== 
 * signature: undefined4 __stdcall FUN_10002617(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002617-10002649
 */

undefined4 FUN_10002617(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x10b0);
  piVar1 = (int *)*piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3);
    (**(code **)(*(int *)*piVar2 + 8))((int *)*piVar2);
    *piVar2 = 0;
  }
  return 0;
}


