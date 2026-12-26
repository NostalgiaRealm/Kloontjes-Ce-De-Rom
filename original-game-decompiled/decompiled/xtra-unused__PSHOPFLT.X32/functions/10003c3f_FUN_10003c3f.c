
/* ==== FUN_10003c3f @ 10003c3f ==== 
 * signature: undefined __cdecl FUN_10003c3f(undefined2 * param_1)
 * body: 10003c3f-10003d77
 */

void __cdecl FUN_10003c3f(undefined2 *param_1)

{
  undefined4 *puVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  HGLOBAL pvVar4;
  LPVOID pvVar5;
  HWND pHVar6;
  
  pHVar2 = LoadLibraryA((LPCSTR)(param_1 + 0x24));
  *(HMODULE *)(param_1 + 0x126) = pHVar2;
  if (*(int *)(param_1 + 0x126) == 0) {
    FUN_10009fc0(0x80040006,0);
  }
  pFVar3 = GetProcAddress(*(HMODULE *)(param_1 + 0x126),(LPCSTR)(param_1 + 0xa6));
  if (pFVar3 == (FARPROC)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *(FARPROC *)(param_1 + 0x10) = pFVar3;
  pvVar4 = GlobalAlloc(0x40,0x1c4);
  pvVar5 = GlobalLock(pvVar4);
  *(LPVOID *)(param_1 + 0x20) = pvVar5;
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10002adf(*(undefined4 **)(param_1 + 0x20));
  pvVar4 = GlobalAlloc(0x40,4);
  pvVar5 = GlobalLock(pvVar4);
  *(LPVOID *)(*(int *)(param_1 + 0x20) + 0xbc) = pvVar5;
  if (*(int *)(*(int *)(param_1 + 0x20) + 0xbc) == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0xbc);
  pHVar6 = GetActiveWindow();
  *puVar1 = pHVar6;
  FUN_100059ad((int)param_1);
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc) = *(undefined4 *)(param_1 + 0xe);
  *param_1 = 1;
  return;
}


