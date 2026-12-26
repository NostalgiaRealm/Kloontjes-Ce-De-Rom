
/* ==== FUN_10002ec3 @ 10002ec3 ==== 
 * signature: undefined4 __stdcall FUN_10002ec3(int param_1)
 * body: 10002ec3-10002f04
 */

undefined4 FUN_10002ec3(int param_1)

{
  if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x14) != 0)) &&
     (*(int *)(param_1 + 0x1c) != 0)) {
    *(undefined **)(*(int *)(param_1 + 0x14) + 0xb4) = &DAT_1001a830;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x20))
              (*(int **)(param_1 + 0x10),3,*(int *)(param_1 + 0x14) + 0x9c);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return 0;
}


