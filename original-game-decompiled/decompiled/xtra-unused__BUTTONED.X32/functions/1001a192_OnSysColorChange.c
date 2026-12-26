
/* ==== CWnd::OnSysColorChange @ 1001a192 ==== 
 * signature: void __thiscall OnSysColorChange(CWnd * this)
 * body: 1001a192-1001a21b
 * note: Library Function - Single Match  protected: void __thiscall CWnd::OnSysColorChange(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CWnd::OnSysColorChange(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::OnSysColorChange(CWnd *this)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = FUN_1001c5f5();
  iVar1 = *(int *)(iVar1 + 4);
  FUN_1001d262();
  if (*(CWnd **)(iVar1 + 0x1c) == this) {
    FUN_10017d78(0x10026d88);
  }
  iVar1 = FUN_1001c5f5();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_10017235();
    if (iVar1 != 0) {
      iVar1 = FUN_10017235();
      if (*(CWnd **)(iVar1 + 0x1c) == this) {
        iVar1 = FUN_1001d262();
        if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
          (**(code **)(iVar1 + 0x1c))();
        }
      }
    }
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    SendMessageToDescendants(*(HWND__ **)(this + 0x1c),0x15,0,0,1,1);
  }
  FUN_10018301((int *)this);
  return;
}


