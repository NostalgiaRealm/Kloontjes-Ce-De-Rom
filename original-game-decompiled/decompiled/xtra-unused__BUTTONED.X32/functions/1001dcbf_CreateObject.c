
/* ==== CreateObject @ 1001dcbf ==== 
 * signature: undefined4 * __stdcall CreateObject(void)
 * body: 1001dcbf-1001dcfe;1001dd07-1001dd1e
 * note: Library Function - Multiple Matches With Same Base Name  public: static class CObject * __stdcall CGdiObject::CreateObject(void)  public: static class CObject * __stdcall CMenu::CreateObject(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static class CObject * __stdcall CGdiObject::CreateObject(void)
    public: static class CObject * __stdcall CMenu::CreateObject(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * CreateObject(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  puVar1 = (undefined4 *)FUN_10016fd7(8);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_1001f91c;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR_FUN_100201ec;
    puVar1[1] = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}


