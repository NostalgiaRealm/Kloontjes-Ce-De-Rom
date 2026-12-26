
/* ==== FUN_004b249b @ 004b249b ==== 
 * signature: undefined4 __stdcall FUN_004b249b(undefined4 * param_1)
 * body: 004b249b-004b24d6
 */

undefined4 FUN_004b249b(undefined4 *param_1)

{
  _memset(param_1,0,0x18);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *param_1 = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[2] = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  return 0;
}


