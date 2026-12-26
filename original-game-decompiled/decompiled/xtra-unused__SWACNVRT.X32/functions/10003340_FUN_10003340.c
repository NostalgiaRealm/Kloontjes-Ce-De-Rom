
/* ==== FUN_10003340 @ 10003340 ==== 
 * signature: bool __stdcall FUN_10003340(HWND param_1)
 * body: 10003340-10003482
 */

bool FUN_10003340(HWND param_1)

{
  BOOL BVar1;
  HWND hWnd;
  int iVar2;
  undefined4 *puVar3;
  tagOFNA *ptVar4;
  byte *lpString;
  byte local_354 [4];
  tagOFNA local_350 [3];
  byte local_204;
  undefined4 local_203;
  byte local_104;
  undefined4 local_103;
  
  local_104 = DAT_10078118;
  puVar3 = &local_103;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  local_204 = DAT_10078118;
  puVar3 = &local_203;
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  ptVar4 = local_350;
  for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar4->lStructSize = 0;
    ptVar4 = (tagOFNA *)&ptVar4->hwndOwner;
  }
  local_350[0].lpstrFile = (LPSTR)&local_104;
  local_350[0].hwndOwner = param_1;
  local_350[0].hInstance = DAT_10075954;
  local_350[0].lStructSize = 0x4c;
  local_350[0].nMaxFile = 0x104;
  local_350[0].lpstrInitialDir = (LPCSTR)(*(int *)(DAT_1007594c + 4) + 0x41c);
  local_350[0].lpfnHook = thunk_FUN_100034e0;
  local_350[0].lpTemplateName = (LPCSTR)0x600;
  local_350[0].Flags = 0x20406c;
  BVar1 = GetOpenFileNameA(local_350);
  if (BVar1 != 0) {
    FUN_1002340e(&local_104,local_354,(byte *)&local_350[0].pvReserved,(byte *)0x0,(byte *)0x0);
    FUN_10023348(&local_104,local_354,(byte *)&local_350[0].pvReserved,(byte *)0x0,(byte *)0x0);
    lstrcpyA((LPSTR)(*(int *)(DAT_1007594c + 4) + 0x41c),(LPCSTR)&local_104);
    lpString = &local_104;
    hWnd = GetDlgItem(param_1,0x3f3);
    SetWindowTextA(hWnd,(LPCSTR)lpString);
  }
  return BVar1 != 0;
}


