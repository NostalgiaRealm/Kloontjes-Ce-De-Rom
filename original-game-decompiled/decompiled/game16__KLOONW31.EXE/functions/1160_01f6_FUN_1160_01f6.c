
/* ==== FUN_1160_01f6 @ 1160:01f6 ==== 
 * signature: undefined __stdcall16far FUN_1160_01f6(undefined4 param_1, int param_2, undefined2 param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1160:01f6-1160:027a
 */

void __stdcall16far
FUN_1160_01f6(undefined4 param_1,int param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 param_5)

{
  *param_4 = param_1;
  *(undefined2 *)(param_4 + 2) = *(undefined2 *)(param_2 + 6);
  *(undefined1 *)((int)param_4 + 10) = *(undefined1 *)(param_2 + 8);
  *(undefined2 *)(param_4 + 3) = *(undefined2 *)(param_2 + 10);
  *(undefined2 *)((int)param_4 + 0xe) = *(undefined2 *)(param_2 + 0xc);
  *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_4 + 4) = *(undefined2 *)(param_2 + 0xe);
  *(undefined2 *)((int)param_4 + 6) = *(undefined2 *)(param_2 + 4);
  *(undefined2 *)(param_4 + 1) = *(undefined2 *)(param_2 + 2);
  return;
}


