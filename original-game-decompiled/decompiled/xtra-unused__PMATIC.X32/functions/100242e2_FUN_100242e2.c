
/* ==== FUN_100242e2 @ 100242e2 ==== 
 * signature: undefined __thiscall FUN_100242e2(void * this, int param_1)
 * body: 100242e2-10024388
 */

void __thiscall FUN_100242e2(void *this,int param_1)

{
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  UINT uCmd;
  
  uCmd = 5;
  pHVar1 = GetDesktopWindow();
  for (pHVar1 = GetWindow(pHVar1,uCmd); pHVar1 != (HWND)0x0; pHVar1 = GetWindow(pHVar1,2)) {
    uVar2 = FUN_1001ca6c(pHVar1);
    if (((uVar2 != 0) && (pHVar1 != *(HWND *)((int)this + 0x1c))) &&
       (iVar3 = FUN_1002410b(*(HWND *)((int)this + 0x1c),pHVar1), iVar3 != 0)) {
      uVar4 = GetWindowLongA(pHVar1,-0x10);
      if (param_1 == 0) {
        if ((uVar4 & 0x18000000) == 0x10000000) {
          ShowWindow(pHVar1,0);
          *(undefined4 *)(uVar2 + 0x28) = 1;
        }
      }
      else if (((uVar4 & 0x18000000) == 0) && (*(int *)(uVar2 + 0x28) != 0)) {
        ShowWindow(pHVar1,4);
        *(undefined4 *)(uVar2 + 0x28) = 0;
      }
    }
  }
  return;
}


