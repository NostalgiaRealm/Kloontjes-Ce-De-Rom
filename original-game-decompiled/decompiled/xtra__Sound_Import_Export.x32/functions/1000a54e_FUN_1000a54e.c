
/* ==== FUN_1000a54e @ 1000a54e ==== 
 * signature: undefined4 __stdcall FUN_1000a54e(int param_1, int * param_2)
 * body: 1000a54e-1000a57a
 */

undefined4 FUN_1000a54e(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}


