
/* ==== FUN_10004c40 @ 10004c40 ==== 
 * signature: HGLOBAL __fastcall FUN_10004c40(int param_1)
 * body: 10004c40-10004cba
 */

HGLOBAL __fastcall FUN_10004c40(int param_1)

{
  SIZE_T dwBytes;
  HGLOBAL hMem;
  LPVOID pvVar1;
  int unaff_ESI;
  
  dwBytes = FUN_10004cc0(param_1);
  hMem = GlobalAlloc(0x42,dwBytes);
  if (hMem == (HGLOBAL)0x0) {
    FUN_10016238();
  }
  pvVar1 = GlobalLock(hMem);
  if (pvVar1 == (LPVOID)0x0) {
    FUN_10016238();
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x38))(pvVar1);
  FUN_10002790(*(void **)(param_1 + 4),(undefined1 *)(unaff_ESI + 0x28));
  FUN_10002840(*(int *)(param_1 + 4));
  (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(&stack0xfffffff8);
  GlobalUnlock(hMem);
  return hMem;
}


