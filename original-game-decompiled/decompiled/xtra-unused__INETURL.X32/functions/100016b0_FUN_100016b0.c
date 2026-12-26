
/* ==== FUN_100016b0 @ 100016b0 ==== 
 * signature: undefined4 __stdcall FUN_100016b0(int param_1)
 * body: 100016b0-100016ce
 */

undefined4 FUN_100016b0(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  return 0;
}


