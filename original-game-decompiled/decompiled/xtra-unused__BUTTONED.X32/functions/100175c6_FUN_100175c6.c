
/* ==== FUN_100175c6 @ 100175c6 ==== 
 * signature: undefined __stdcall FUN_100175c6(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 100175c6-10017611
 */

void FUN_100175c6(int param_1,WPARAM param_2,LPARAM param_3)

{
  int iVar1;
  int *piVar2;
  _AFX_THREAD_STATE *p_Var3;
  
  iVar1 = FUN_1001c5f5();
  if ((*(char *)(iVar1 + 0x14) == '\0') && ((-1 < param_1 || (param_1 == 0x8001)))) {
    piVar2 = (int *)FUN_10017235();
    (**(code **)(*piVar2 + 0x74))(param_1,param_3);
  }
  else {
    p_Var3 = AfxGetThreadState();
    CallNextHookEx(*(HHOOK *)(p_Var3 + 0x34),param_1,param_2,param_3);
  }
  return;
}


