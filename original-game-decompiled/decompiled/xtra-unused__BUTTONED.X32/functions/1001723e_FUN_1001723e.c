
/* ==== FUN_1001723e @ 1001723e ==== 
 * signature: undefined __stdcall FUN_1001723e(void)
 * body: 1001723e-100172af
 */

void FUN_1001723e(void)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  _AFX_THREAD_STATE *p_Var4;
  DWORD dwThreadId;
  HHOOK pHVar5;
  
  iVar2 = FUN_1001c5f5();
  if (*(char *)(iVar2 + 0x14) == '\0') {
    iVar2 = 0x60;
    do {
      BVar3 = SetMessageQueue(iVar2);
      if (BVar3 != 0) break;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
    p_Var4 = AfxGetThreadState();
    dwThreadId = GetCurrentThreadId();
    pHVar5 = SetWindowsHookExA(-1,FUN_100175c6,(HINSTANCE)0x0,dwThreadId);
    *(HHOOK *)(p_Var4 + 0x34) = pHVar5;
    iVar2 = FUN_1001d262();
    pcVar1 = *(code **)(iVar2 + 0x14);
    if (pcVar1 != (code *)0x0) {
      iVar2 = FUN_1001c5f5();
      (*pcVar1)(*(undefined4 *)(iVar2 + 8));
    }
    FUN_1001d1bb(&DAT_10028734,CreateObject);
  }
  return;
}


