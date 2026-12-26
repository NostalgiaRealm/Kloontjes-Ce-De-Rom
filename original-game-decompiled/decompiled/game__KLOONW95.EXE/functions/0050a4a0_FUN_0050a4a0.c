
/* ==== FUN_0050a4a0 @ 0050a4a0 ==== 
 * signature: undefined4 __stdcall FUN_0050a4a0(int param_1, int * param_2)
 * body: 0050a4a0-0050a4cd
 */

undefined4 FUN_0050a4a0(int param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    param_2[2] = *(int *)(param_1 + 0xc);
    (**(code **)(*param_2 + 4))(param_2);
    *(int **)(param_1 + 0xc) = param_2;
    return 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 0;
}


