
/* ==== FUN_1001708f @ 1001708f ==== 
 * signature: undefined __cdecl FUN_1001708f(int param_1, undefined4 param_2)
 * body: 1001708f-100170c9
 */

void __cdecl FUN_1001708f(int param_1,undefined4 param_2)

{
  *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) = (char)((uint)param_2 >> 8);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) = (undefined1)param_2;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}


