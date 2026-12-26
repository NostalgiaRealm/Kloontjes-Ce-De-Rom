
/* ==== FUN_100075a0 @ 100075a0 ==== 
 * signature: undefined4 __fastcall FUN_100075a0(int param_1)
 * body: 100075a0-10007633
 */

undefined4 __fastcall FUN_100075a0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        FUN_1000b59c();
        return 0;
      }
      if (iVar2 != 2) {
        return 0;
      }
      FUN_1000b59c();
      return 0;
    }
  }
  return 0;
}


