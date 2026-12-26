
/* ==== FUN_10007a60 @ 10007a60 ==== 
 * signature: bool __fastcall FUN_10007a60(int param_1)
 * body: 10007a60-10007ab7
 */

bool __fastcall FUN_10007a60(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(*(HWND *)(param_1 + 0xd4));
      if (BVar1 == 0) {
        return false;
      }
      BVar1 = IsWindowVisible(*(HWND *)(param_1 + 0xd4));
      return (bool)('\x01' - (BVar1 == 0));
    }
  }
  return false;
}


