
/* ==== FUN_1000e987 @ 1000e987 ==== 
 * signature: undefined __thiscall FUN_1000e987(void * this, LPMSG param_1)
 * body: 1000e987-1000e9b4
 */

void __thiscall FUN_1000e987(void *this,LPMSG param_1)

{
  int iVar1;
  
  if ((*(byte *)((int)this + 0x25) & 1) == 0) {
    IsDialogMessageA(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    iVar1 = FUN_10011c14();
    (**(code **)(**(int **)(iVar1 + 8) + 0x1c))(this,param_1);
  }
  return;
}


