
/* ==== FUN_100070c0 @ 100070c0 ==== 
 * signature: undefined4 __fastcall FUN_100070c0(int param_1)
 * body: 100070c0-100070f5
 */

undefined4 __fastcall FUN_100070c0(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0x9c);
    }
  }
  return 0;
}


