
/* ==== thunk_FUN_10003340 @ 10001677 ==== 
 * signature: bool __stdcall thunk_FUN_10003340(HWND param_1)
 * body: 10001677-1000167b
 * thunk to: FUN_10003340
 */

bool thunk_FUN_10003340(HWND param_1)

{
  BOOL BVar1;
  HWND hWnd;
  int iVar2;
  undefined4 *puVar3;
  tagOFNA *ptVar4;
  byte *lpString;
  byte abStack_354 [4];
  tagOFNA atStack_350 [3];
  byte bStack_204;
  undefined4 uStack_203;
  byte bStack_104;
  undefined4 uStack_103;
  
  bStack_104 = DAT_10078118;
  puVar3 = &uStack_103;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  bStack_204 = DAT_10078118;
  puVar3 = &uStack_203;
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  ptVar4 = atStack_350;
  for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar4->lStructSize = 0;
    ptVar4 = (tagOFNA *)&ptVar4->hwndOwner;
  }
  atStack_350[0].lpstrFile = (LPSTR)&bStack_104;
  atStack_350[0].hwndOwner = param_1;
  atStack_350[0].hInstance = DAT_10075954;
  atStack_350[0].lStructSize = 0x4c;
  atStack_350[0].nMaxFile = 0x104;
  atStack_350[0].lpstrInitialDir = (LPCSTR)(*(int *)(DAT_1007594c + 4) + 0x41c);
  atStack_350[0].lpfnHook = thunk_FUN_100034e0;
  atStack_350[0].lpTemplateName = (LPCSTR)0x600;
  atStack_350[0].Flags = 0x20406c;
  BVar1 = GetOpenFileNameA(atStack_350);
  if (BVar1 != 0) {
    FUN_1002340e(&bStack_104,abStack_354,(byte *)&atStack_350[0].pvReserved,(byte *)0x0,(byte *)0x0)
    ;
    FUN_10023348(&bStack_104,abStack_354,(byte *)&atStack_350[0].pvReserved,(byte *)0x0,(byte *)0x0)
    ;
    lstrcpyA((LPSTR)(*(int *)(DAT_1007594c + 4) + 0x41c),(LPCSTR)&bStack_104);
    lpString = &bStack_104;
    hWnd = GetDlgItem(param_1,0x3f3);
    SetWindowTextA(hWnd,(LPCSTR)lpString);
  }
  return BVar1 != 0;
}


