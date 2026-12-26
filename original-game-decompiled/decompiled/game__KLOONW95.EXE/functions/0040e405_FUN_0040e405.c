
/* ==== FUN_0040e405 @ 0040e405 ==== 
 * signature: bool __stdcall FUN_0040e405(int param_1)
 * body: 0040e405-0040e433
 */

bool FUN_0040e405(int param_1)

{
  UpdateWindow(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10));
  return (bool)('\x01' - ((*(ushort *)(**(int **)(param_1 + 0x82) + 0x14) & 0x100) == 0));
}


