
/* ==== FUN_13c0_12dc @ 13c0:12dc ==== 
 * signature: undefined1 __stdcall16far FUN_13c0_12dc(int param_1, undefined2 param_2)
 * body: 13c0:12dc-13c0:130c
 */

undefined1 __stdcall16far FUN_13c0_12dc(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x2a) != 0) {
    FUN_13c0_00a4(*(int *)(param_1 + 0x2a));
    *(undefined2 *)(param_1 + 0x2a) = 0;
    return 1;
  }
  return 0;
}


