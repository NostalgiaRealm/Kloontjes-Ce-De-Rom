
/* ==== FUN_1608_a128 @ 1608:a128 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_a128(long param_1)
 * body: 1608:a128-1608:a14a;1608:a14c-1608:a151
 */

undefined2 __stdcall16far FUN_1608_a128(long param_1)

{
  if ((0 < param_1) && (param_1 < 0x7f)) {
    return *(undefined2 *)((int)param_1 * 2 + -0x1d3c);
  }
  return 0;
}


