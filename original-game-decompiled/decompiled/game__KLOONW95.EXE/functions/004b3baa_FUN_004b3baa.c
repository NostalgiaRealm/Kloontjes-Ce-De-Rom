
/* ==== FUN_004b3baa @ 004b3baa ==== 
 * signature: undefined4 __stdcall FUN_004b3baa(int param_1)
 * body: 004b3baa-004b3bd6
 */

undefined4 FUN_004b3baa(int param_1)

{
  *(undefined4 *)(param_1 + 0x102c) = (void *)(param_1 + 0x18);
  _memset((void *)(param_1 + 0x18),0x1014,0);
  FUN_004ba9b6(*(int **)(param_1 + 0x102c));
  return 0;
}


