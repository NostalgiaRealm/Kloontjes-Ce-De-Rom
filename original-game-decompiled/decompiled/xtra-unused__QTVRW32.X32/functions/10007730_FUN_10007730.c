
/* ==== FUN_10007730 @ 10007730 ==== 
 * signature: undefined4 __fastcall FUN_10007730(int param_1)
 * body: 10007730-10007765
 */

undefined4 __fastcall FUN_10007730(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xc4);
    }
  }
  return 0;
}


