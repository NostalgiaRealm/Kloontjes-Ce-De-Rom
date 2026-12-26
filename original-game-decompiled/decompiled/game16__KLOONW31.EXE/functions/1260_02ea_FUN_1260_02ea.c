
/* ==== FUN_1260_02ea @ 1260:02ea ==== 
 * signature: undefined __stdcall16far FUN_1260_02ea(int param_1, int param_2, undefined2 param_3)
 * body: 1260:02ea-1260:0332
 */

void __stdcall16far FUN_1260_02ea(int param_1,int param_2,undefined2 param_3)

{
  if (*(long *)(param_2 + 0x9c) != 0) {
    if (*(long *)(param_2 + 0xa0) != 0) {
      FUN_11d8_00fc((long *)*(undefined4 *)(param_2 + 0xa0));
    }
    FUN_1260_02a2(**(int **)*(undefined4 *)(param_2 + 0x9c) + 1,param_1);
  }
  return;
}


