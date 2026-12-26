
/* ==== afxMapHIMAGELIST @ 10010a2e ==== 
 * signature: CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
 * body: 10010a2e-10010aa8
 * note: Library Function - Single Match  class CHandleMap * __cdecl afxMapHIMAGELIST(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CHandleMap * __cdecl afxMapHIMAGELIST(int)
   
   Library: Visual Studio 1998 Release */

CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x20) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_10010d03);
    pCVar3 = (CHandleMap *)FUN_1000adb8(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = pCVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CHandleMap::CHandleMap(pCVar3,(CRuntimeClass *)&PTR_s_CGdiObject_100194f8,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x20) = uVar4;
    AfxSetNewHandler(p_Var2);
  }
  pCVar3 = *(CHandleMap **)(pAVar1 + 0x20);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar3;
}


