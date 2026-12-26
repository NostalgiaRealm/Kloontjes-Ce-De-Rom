
/* ==== CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject @ 1000dc05 ==== 
 * signature: CNoTrackObject * __stdcall CreateObject(void)
 * body: 1000dc05-1000dc45;1000dc4e-1000dc66
 * note: Library Function - Single Match  public: static class CNoTrackObject * __stdcall CProcessLocal<class _AFX_BASE_MODULE_STATE>::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CNoTrackObject * __stdcall CProcessLocal<class
   _AFX_BASE_MODULE_STATE>::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

CNoTrackObject * CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject(void)

{
  CNoTrackObject *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  pCVar1 = CNoTrackObject::operator_new(0x103c);
  *(CNoTrackObject **)(unaff_EBP + -0x10) = pCVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pCVar1 == (CNoTrackObject *)0x0) {
    pCVar1 = (CNoTrackObject *)0x0;
  }
  else {
    FUN_1001bfd8();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined ***)pCVar1 = &PTR_FUN_1001f954;
    *(undefined1 *)(unaff_EBP + -4) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar1;
}


