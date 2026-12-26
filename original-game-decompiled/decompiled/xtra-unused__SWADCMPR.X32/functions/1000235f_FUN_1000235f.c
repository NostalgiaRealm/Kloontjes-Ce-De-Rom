
/* ==== FUN_1000235f @ 1000235f ==== 
 * signature: undefined4 __stdcall FUN_1000235f(int * param_1)
 * body: 1000235f-1000237c
 */

undefined4 FUN_1000235f(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1);
  }
  (**(code **)(*param_1 + 0x24))(param_1);
  return 0;
}


