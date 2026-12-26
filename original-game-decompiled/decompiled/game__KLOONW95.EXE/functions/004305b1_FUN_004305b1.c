
/* ==== FUN_004305b1 @ 004305b1 ==== 
 * signature: undefined4 __stdcall FUN_004305b1(int param_1)
 * body: 004305b1-004305ce
 */

undefined4 FUN_004305b1(int param_1)

{
  FUN_004dece3((undefined2 *)(param_1 + 4),0,0,0,0);
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x80;
  return 0;
}


