
/* ==== FUN_10009080 @ 10009080 ==== 
 * signature: bool __fastcall FUN_10009080(int param_1)
 * body: 10009080-10009103
 */

bool __fastcall FUN_10009080(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) &&
     ((*(HWND *)(param_1 + 0xd4) != (HWND)0x0 &&
      (BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4)), BVar1 != 0)))) {
    iVar2 = FUN_10007970(param_1);
    if (iVar2 != 2) {
      return false;
    }
    iVar2 = FUN_1000b59c();
    return iVar2 != 0;
  }
  return false;
}


