
/* ==== CWinApp::SaveStdProfileSettings @ 10012343 ==== 
 * signature: void __thiscall SaveStdProfileSettings(CWinApp * this)
 * body: 10012343-1001237e
 * note: Library Function - Single Match  protected: void __thiscall CWinApp::SaveStdProfileSettings(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWinApp::SaveStdProfileSettings(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWinApp::SaveStdProfileSettings(CWinApp *this)

{
  int iVar1;
  
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 0x10))();
  }
  if (*(int *)(this + 0xac) != 0) {
    iVar1 = FUN_10011bf8();
    WriteProfileInt(this,"Settings","PreviewPages",*(int *)(*(int *)(iVar1 + 4) + 0xac));
  }
  return;
}


