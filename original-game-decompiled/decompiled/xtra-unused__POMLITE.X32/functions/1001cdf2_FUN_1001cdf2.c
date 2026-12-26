
/* ==== FUN_1001cdf2 @ 1001cdf2 ==== 
 * signature: LPVOID __fastcall FUN_1001cdf2(int param_1)
 * body: 1001cdf2-1001ce94
 */

LPVOID __fastcall FUN_1001cdf2(int param_1)

{
  uint nMaxCount;
  LRESULT LVar1;
  int iVar2;
  undefined4 uVar3;
  HLOCAL hMem;
  LPVOID pvVar4;
  
  if (DAT_10022f80 == 0) {
    hMem = (HLOCAL)SendMessageA(*(HWND *)(param_1 + 0x1c),0xbd,0,0);
    pvVar4 = LocalLock(hMem);
  }
  else {
    if ((*(int *)(param_1 + 0x38) == 0) ||
       (LVar1 = SendMessageA(*(HWND *)(param_1 + 0x1c),0xb8,0,0), LVar1 != 0)) {
      iVar2 = GetWindowTextLengthA(*(HWND *)(param_1 + 0x1c));
      nMaxCount = iVar2 + 1;
      if (*(uint *)(param_1 + 0x3c) < nMaxCount) {
        FUN_1000b78a(*(int *)(param_1 + 0x38));
        *(undefined4 *)(param_1 + 0x38) = 0;
        uVar3 = FUN_1000b70f(nMaxCount);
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


