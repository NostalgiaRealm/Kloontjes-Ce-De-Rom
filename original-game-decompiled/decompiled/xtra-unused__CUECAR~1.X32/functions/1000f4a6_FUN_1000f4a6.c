
/* ==== FUN_1000f4a6 @ 1000f4a6 ==== 
 * signature: undefined __stdcall FUN_1000f4a6(void)
 * body: 1000f4a6-1000f517
 */

void FUN_1000f4a6(void)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  _AFX_THREAD_STATE *p_Var4;
  DWORD dwThreadId;
  HHOOK pHVar5;
  
  iVar2 = FUN_10011bf8();
  if (*(char *)(iVar2 + 0x14) == '\0') {
    iVar2 = 0x60;
    do {
      BVar3 = SetMessageQueue(iVar2);
      if (BVar3 != 0) break;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
    p_Var4 = AfxGetThreadState();
    dwThreadId = GetCurrentThreadId();
    pHVar5 = SetWindowsHookExA(-1,FUN_1000f82e,(HINSTANCE)0x0,dwThreadId);
    *(HHOOK *)(p_Var4 + 0x34) = pHVar5;
    iVar2 = FUN_10012c27();
    pcVar1 = *(code **)(iVar2 + 0x14);
    if (pcVar1 != (code *)0x0) {
      iVar2 = FUN_10011bf8();
      (*pcVar1)(*(undefined4 *)(iVar2 + 8));
    }
    FUN_10012b80(&DAT_1001d0a0,FUN_1000431d);
  }
  return;
}


