
/* ==== FUN_10004be5 @ 10004be5 ==== 
 * signature: undefined4 __stdcall FUN_10004be5(undefined4 param_1, int * param_2)
 * body: 10004be5-10004c0b
 */

undefined4 FUN_10004be5(undefined4 param_1,int *param_2)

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


