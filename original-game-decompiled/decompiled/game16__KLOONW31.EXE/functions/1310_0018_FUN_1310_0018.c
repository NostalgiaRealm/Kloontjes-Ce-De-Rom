
/* ==== FUN_1310_0018 @ 1310:0018 ==== 
 * signature: undefined1 __stdcall16far FUN_1310_0018(uint param_1)
 * body: 1310:0018-1310:0038;1310:003a-1310:0041
 */

undefined1 __stdcall16far FUN_1310_0018(uint param_1)

{
  if (param_1 < 0x80) {
    return *(undefined1 *)(param_1 * 2 + 0x6a3);
  }
  return 0x7f;
}


