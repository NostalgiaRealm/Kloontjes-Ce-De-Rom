
/* ==== FUN_10007770 @ 10007770 ==== 
 * signature: undefined4 __fastcall FUN_10007770(int param_1)
 * body: 10007770-100077a5
 */

undefined4 __fastcall FUN_10007770(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 200);
    }
  }
  return 0;
}


