
/* ==== FUN_100141cb @ 100141cb ==== 
 * signature: BOOL __fastcall FUN_100141cb(int param_1)
 * body: 100141cb-1001420f
 */

BOOL __fastcall FUN_100141cb(int param_1)

{
  BOOL BVar1;
  undefined4 local_8;
  
  local_8 = 1;
  BVar1 = IsWindow(*(HWND *)(param_1 + 4));
  if (BVar1 != 0) {
    local_8 = DestroyWindow(*(HWND *)(param_1 + 4));
  }
  return local_8;
}


