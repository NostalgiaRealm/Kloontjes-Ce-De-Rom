
/* ==== FUN_1001cde9 @ 1001cde9 ==== 
 * signature: undefined __stdcall FUN_1001cde9(HWND param_1)
 * body: 1001cde9-1001ce8c
 */

void FUN_1001cde9(HWND param_1)

{
  int *this;
  LPVOID pvVar1;
  LONG *pLVar2;
  code *pcVar3;
  LONG LVar4;
  HANDLE hData;
  
  pvVar1 = FUN_1002885f();
  this = *(int **)((int)pvVar1 + 0x128);
  if (this == (int *)0x0) {
    LVar4 = GetWindowLongA(param_1,-4);
    if (LVar4 != 0) {
      pcVar3 = FUN_1001cd74;
      if (*(int *)((int)pvVar1 + 0x130) == 0) {
        pcVar3 = FUN_1001cb31;
      }
      hData = (HANDLE)SetWindowLongA(param_1,-4,(LONG)pcVar3);
      SetPropA(param_1,(LPCSTR)(uint)DAT_1002a170,hData);
    }
  }
  else {
    FUN_1001ca9a(this,param_1);
    pLVar2 = (LONG *)(**(code **)(*this + 0x50))();
    pcVar3 = (code *)GetWindowLongA(param_1,-4);
    if (pcVar3 != FUN_1001caed) {
      LVar4 = SetWindowLongA(param_1,-4,0x1001caed);
      *pLVar2 = LVar4;
    }
    *(undefined4 *)((int)pvVar1 + 0x128) = 0;
  }
  return;
}


