
/* ==== FUN_10008070 @ 10008070 ==== 
 * signature: undefined4 __fastcall FUN_10008070(int param_1)
 * body: 10008070-100081dc
 */

undefined4 __fastcall FUN_10008070(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  tagRECT local_10;
  
  uVar3 = 1;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      GetWindowRect(*(HWND *)(param_1 + 0xd4),&local_10);
      MapWindowPoints((HWND)0x0,*(HWND *)(param_1 + 0xd8),(LPPOINT)&local_10,2);
      BVar1 = EqualRect((RECT *)(param_1 + 0xdc),&local_10);
      if (BVar1 == 0) {
        iVar2 = ((RECT *)(param_1 + 0xdc))->left;
        SetWindowPos(*(HWND *)(param_1 + 0xd4),(HWND)0x0,iVar2,*(int *)(param_1 + 0xe0),
                     *(int *)(param_1 + 0xe4) - iVar2,
                     *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe0),4);
      }
      BringWindowToTop(*(HWND *)(param_1 + 0xd4));
      EnableWindow(*(HWND *)(param_1 + 0xd4),1);
      ShowWindow(*(HWND *)(param_1 + 0xd4),5);
      UpdateWindow(*(HWND *)(param_1 + 0xd4));
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_1000b59c();
        if (iVar2 != 0) {
          return 0;
        }
      }
      else {
        if (iVar2 != 2) {
          return 0;
        }
        iVar2 = FUN_1000b59c();
        if (iVar2 != 1) {
          uVar3 = 0;
        }
      }
      return uVar3;
    }
  }
  return 0;
}


