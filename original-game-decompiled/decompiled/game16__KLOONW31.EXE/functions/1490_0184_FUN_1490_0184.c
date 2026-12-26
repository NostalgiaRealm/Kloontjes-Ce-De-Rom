
/* ==== FUN_1490_0184 @ 1490:0184 ==== 
 * signature: undefined __stdcall16far FUN_1490_0184(int * param_1, uint * param_2)
 * body: 1490:0184-1490:01b4;1490:01b6-1490:01e6
 */

void __stdcall16far FUN_1490_0184(int *param_1,uint *param_2)

{
  if (*(long *)(param_1 + 1) != 0) {
    FUN_1608_6fbe((int)*(undefined4 *)(param_1 + 1),
                  (uint *)((ulong)*(undefined4 *)(param_1 + 1) >> 0x10));
    if (*param_1 < 2) {
      FUN_1360_0dae((int)(param_1 + 5),param_2);
    }
    else {
      FUN_1250_00f0((int)(param_1 + 5),param_2);
    }
  }
  if (*(long *)(param_1 + 3) != 0) {
    FUN_1018_0392(*(undefined4 *)(param_1 + 3));
    FUN_12a0_0f26(*(long **)(param_1 + 0x3b));
  }
  return;
}


