
/* ==== FUN_10026ae1 @ 10026ae1 ==== 
 * signature: LPVOID __fastcall FUN_10026ae1(int param_1)
 * body: 10026ae1-10026b83
 */

LPVOID __fastcall FUN_10026ae1(int param_1)

{
  uint nMaxCount;
  LRESULT LVar1;
  int iVar2;
  undefined4 uVar3;
  HLOCAL hMem;
  LPVOID pvVar4;
  
  if (DAT_1002bf80 == 0) {
    hMem = (HLOCAL)SendMessageA(*(HWND *)(param_1 + 0x1c),0xbd,0,0);
    pvVar4 = LocalLock(hMem);
  }
  else {
    if ((*(int *)(param_1 + 0x38) == 0) ||
       (LVar1 = SendMessageA(*(HWND *)(param_1 + 0x1c),0xb8,0,0), LVar1 != 0)) {
      iVar2 = GetWindowTextLengthA(*(HWND *)(param_1 + 0x1c));
      nMaxCount = iVar2 + 1;
      if (*(uint *)(param_1 + 0x3c) < nMaxCount) {
        FUN_10013ac6(*(int *)(param_1 + 0x38));
        *(undefined4 *)(param_1 + 0x38) = 0;
        uVar3 = FUN_10013a4b(nMaxCount);
        *(undefined4 *)(param_1 + 0x38) = uVar3;
        *(uint *)(param_1 + 0x3c) = nMaxCount;
      }
      GetWindowTextA(*(HWND *)(param_1 + 0x1c),*(LPSTR *)(param_1 + 0x38),nMaxCount);
      SendMessageA(*(HWND *)(param_1 + 0x1c),0xb9,0,0);
    }
    pvVar4 = *(LPVOID *)(param_1 + 0x38);
  }
  return pvVar4;
}


