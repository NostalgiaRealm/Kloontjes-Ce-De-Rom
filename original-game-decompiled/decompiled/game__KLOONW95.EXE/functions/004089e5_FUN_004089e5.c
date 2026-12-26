
/* ==== FUN_004089e5 @ 004089e5 ==== 
 * signature: undefined __stdcall FUN_004089e5(int param_1)
 * body: 004089e5-00408a0f
 */

void FUN_004089e5(int param_1)

{
  int iVar1;
  
  if ((int *)**(undefined4 **)(param_1 + 0x20) != (int *)0x0) {
    iVar1 = FUN_0044cb51((int *)**(undefined4 **)(param_1 + 0x20),*(int *)(param_1 + 4));
    if (iVar1 != -0x7ffbf830) goto LAB_00408a09;
  }
  iVar1 = -0x7ffbf821;
LAB_00408a09:
  *(int *)(param_1 + 0x1c) = iVar1;
  return;
}


