
/* ==== FUN_10006ae0 @ 10006ae0 ==== 
 * signature: undefined4 __fastcall FUN_10006ae0(int param_1)
 * body: 10006ae0-10006b15
 */

undefined4 __fastcall FUN_10006ae0(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xcc);
    }
  }
  return 0;
}


