
/* ==== thunk_FUN_10002910 @ 100010c3 ==== 
 * signature: undefined __stdcall thunk_FUN_10002910(void)
 * body: 100010c3-100010c7
 * thunk to: FUN_10002910
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_10002910(void)

{
  int *piVar1;
  LPCSTR lpString2;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  HWND hWnd;
  LPARAM unaff_EDI;
  UINT Msg;
  WPARAM wParam;
  LPCSTR pCStack_4;
  
  if (*(int *)(*(int *)(DAT_1007594c + 4) + 0x418) < 0x100) {
    piVar1 = *(int **)(*(int *)(DAT_1007594c + 4) + 8);
    iVar2 = (**(code **)*piVar1)();
    lpString2 = pCStack_4;
    if (iVar2 == 0) {
      iVar2 = *(int *)(DAT_1007594c + 4);
      iVar3 = lstrlenA(pCStack_4);
      uVar4 = (**(code **)(pCStack_4 + 0xc))(&pCStack_4,iVar3 + 2);
      *(undefined4 *)(iVar2 + 0x18 + *(int *)(iVar2 + 0x418) * 4) = uVar4;
      lstrcpyA(*(LPSTR *)(*(int *)(DAT_1007594c + 4) + 0x18 +
                         *(int *)(*(int *)(DAT_1007594c + 4) + 0x418) * 4),lpString2);
      (**(code **)(*piVar1 + 8))(piVar1);
      wParam = 0;
      Msg = 0x180;
      piVar1 = (int *)(*(int *)(DAT_1007594c + 4) + 0x418);
      *piVar1 = *piVar1 + 1;
      hWnd = GetDlgItem((HWND)&DAT_100770a0,0x3ef);
      SendMessageA(hWnd,Msg,wParam,unaff_EDI);
    }
  }
  return;
}


