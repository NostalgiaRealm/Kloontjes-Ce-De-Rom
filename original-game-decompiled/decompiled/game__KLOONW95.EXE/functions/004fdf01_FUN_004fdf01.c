
/* ==== FUN_004fdf01 @ 004fdf01 ==== 
 * signature: bool __stdcall FUN_004fdf01(int param_1)
 * body: 004fdf01-004fdf3d
 */

bool FUN_004fdf01(int param_1)

{
  DAT_0052b270 = DAT_0052b270 + 1;
  UpdateWindow(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10));
  DAT_0052b270 = DAT_0052b270 + -1;
  return (bool)('\x01' - ((*(ushort *)(**(int **)(param_1 + 0x82) + 0x14) & 0x100) == 0));
}


