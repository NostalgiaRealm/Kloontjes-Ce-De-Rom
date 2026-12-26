
/* ==== FUN_10004110 @ 10004110 ==== 
 * signature: undefined4 __stdcall FUN_10004110(int param_1, undefined4 * param_2)
 * body: 10004110-1000413e
 */

undefined4 FUN_10004110(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x10) = param_2[1];
  *(undefined4 *)(param_1 + 0x14) = param_2[2];
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return 0;
}


