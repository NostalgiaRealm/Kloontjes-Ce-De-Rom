
/* ==== FUN_10002860 @ 10002860 ==== 
 * signature: undefined4 __stdcall FUN_10002860(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10002860-100028a6
 */

undefined4 FUN_10002860(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xc);
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x10);
    param_3[1] = *(undefined4 *)(param_1 + 0x14);
    param_3[2] = *(undefined4 *)(param_1 + 0x18);
    param_3[3] = *(undefined4 *)(param_1 + 0x1c);
  }
  return 0;
}


