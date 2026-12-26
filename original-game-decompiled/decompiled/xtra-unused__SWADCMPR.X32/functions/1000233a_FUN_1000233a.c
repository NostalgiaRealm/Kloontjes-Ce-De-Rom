
/* ==== FUN_1000233a @ 1000233a ==== 
 * signature: undefined4 __stdcall FUN_1000233a(int * param_1, undefined4 param_2)
 * body: 1000233a-1000235e
 */

undefined4 FUN_1000233a(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_1[4]);
  }
  (**(code **)(*param_1 + 0x24))(param_1);
  return 0;
}


