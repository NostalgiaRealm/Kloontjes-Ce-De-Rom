
/* ==== FUN_00485c31 @ 00485c31 ==== 
 * signature: undefined __stdcall FUN_00485c31(int * param_1)
 * body: 00485c31-00485c94
 */

void FUN_00485c31(int *param_1)

{
  int *piVar1;
  
  FUN_004724ef(*(uint **)(*param_1 + 0x18));
  *(undefined4 *)(*param_1 + 0x18) = 0;
  FUN_00502f5f(*(uint **)(*param_1 + 0x1c));
  *(undefined4 *)(*param_1 + 0x1c) = 0;
  FUN_00502f5f(*(uint **)(*param_1 + 0x20));
  *(undefined4 *)(*param_1 + 0x20) = 0;
  piVar1 = *(int **)(*param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*param_1 + 0x24) = 0;
  }
  piVar1 = *(int **)(*param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*param_1 + 0x28) = 0;
  }
  return;
}


