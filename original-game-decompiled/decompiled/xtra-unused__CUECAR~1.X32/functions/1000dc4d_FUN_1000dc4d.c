
/* ==== FUN_1000dc4d @ 1000dc4d ==== 
 * signature: bool __stdcall FUN_1000dc4d(void)
 * body: 1000dc4d-1000dd0c
 */

bool FUN_1000dc4d(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  int iVar2;
  _AFX_THREAD_STATE *p_Var3;
  uint uVar4;
  undefined4 uVar5;
  SIZE_T SVar6;
  
  pAVar1 = AfxGetModuleThreadState();
  pAVar1 = pAVar1 + 0x10;
  if ((*(int *)pAVar1 != 0) && (iVar2 = *(int *)pAVar1 + -1, *(int *)pAVar1 = iVar2, iVar2 == 0)) {
    iVar2 = FUN_10011bf8();
    iVar2 = *(int *)(iVar2 + 4);
    if ((iVar2 != 0) && (*(code **)(iVar2 + 0xb8) != (code *)0x0)) {
      (**(code **)(iVar2 + 0xb8))(0,0);
    }
    DeleteTempMap();
    CWnd::DeleteTempMap();
    DeleteTempMap();
    DeleteTempMap();
    p_Var3 = AfxGetThreadState();
    p_Var3 = p_Var3 + 0xc;
    if (*(LPCVOID *)p_Var3 != (LPCVOID)0x0) {
      uVar4 = FUN_100053a0(*(LPCVOID *)p_Var3);
      if (*(uint *)(iVar2 + 0xb0) <= uVar4) goto LAB_1000dd02;
    }
    if (*(SIZE_T *)(iVar2 + 0xb0) != 0) {
      SVar6 = 0;
      if (*(LPCVOID *)p_Var3 != (LPCVOID)0x0) {
        SVar6 = FUN_100053a0(*(LPCVOID *)p_Var3);
        FUN_10005320(*(LPVOID *)p_Var3);
      }
      iVar2 = FUN_100052a0(*(SIZE_T *)(iVar2 + 0xb0));
      *(int *)p_Var3 = iVar2;
      if ((iVar2 == 0) && (SVar6 != 0)) {
        uVar5 = FUN_100052a0(SVar6);
        *(undefined4 *)p_Var3 = uVar5;
      }
    }
  }
LAB_1000dd02:
  return (bool)('\x01' - (*(int *)pAVar1 == 0));
}


