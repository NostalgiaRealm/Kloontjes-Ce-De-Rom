
/* ==== FUN_10a8_1a3e @ 10a8:1a3e ==== 
 * signature: undefined2 __stdcall16far FUN_10a8_1a3e(int param_1)
 * body: 10a8:1a3e-10a8:1a50;10a8:1a52-10a8:1a74
 */

undefined2 __stdcall16far FUN_10a8_1a3e(int param_1)

{
  if (param_1 < 0) {
    return 0xffff;
  }
  return *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xbcea + param_1 * 0xe + 0x18);
}


