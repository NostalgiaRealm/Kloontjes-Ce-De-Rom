
/* ==== FUN_00505c10 @ 00505c10 ==== 
 * signature: undefined4 __cdecl FUN_00505c10(int param_1)
 * body: 00505c10-00505c28
 */

undefined4 __cdecl FUN_00505c10(int param_1)

{
  if (*(char *)(param_1 + 0x39) == '\x01') {
    CoUninitialize();
    *(undefined1 *)(param_1 + 0x39) = 0;
  }
  return 0;
}


