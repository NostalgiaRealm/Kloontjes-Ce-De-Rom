
/* ==== FUN_004dbb57 @ 004dbb57 ==== 
 * signature: undefined __stdcall FUN_004dbb57(int param_1, byte param_2)
 * body: 004dbb57-004dbb7f
 */

void FUN_004dbb57(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = FUN_004db56e(param_1);
  if ((-1 < iVar1) && (*(HWND *)(&DAT_00535608 + iVar1 * 0xc) != (HWND)0x0)) {
    FUN_0040f5a1(*(HWND *)(&DAT_00535608 + iVar1 * 0xc),(uint)param_2);
  }
  return;
}


