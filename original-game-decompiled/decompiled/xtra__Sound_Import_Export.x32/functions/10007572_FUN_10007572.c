
/* ==== FUN_10007572 @ 10007572 ==== 
 * signature: undefined4 __stdcall FUN_10007572(undefined4 param_1, int * param_2)
 * body: 10007572-10007598
 */

undefined4 FUN_10007572(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int unaff_retaddr;
  
  (**(code **)(*param_2 + 4))(param_2);
  piVar1 = *(int **)(unaff_retaddr + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(unaff_retaddr + 0xc) = param_2;
  return 0;
}


