
/* ==== FUN_1000776e @ 1000776e ==== 
 * signature: undefined __cdecl FUN_1000776e(int param_1, undefined4 * param_2)
 * body: 1000776e-10007795
 */

void __cdecl FUN_1000776e(int param_1,undefined4 *param_2)

{
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 8;
  *(undefined4 *)(param_1 + 0x14a) = *param_2;
  *(undefined1 *)(param_1 + 0x14e) = *(undefined1 *)(param_2 + 1);
  return;
}


