
/* ==== FUN_1001b7b0 @ 1001b7b0 ==== 
 * signature: undefined __thiscall FUN_1001b7b0(void * this, int * param_1)
 * body: 1001b7b0-1001b7c9
 */

void __thiscall FUN_1001b7b0(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_1001b763(this,param_1[1]);
  if (iVar1 == 0) {
    param_1[7] = 1;
  }
  else {
    uVar2 = GetWindowLongA(*(HWND *)(iVar1 + 0x1c),-0x10);
    (**(code **)(*param_1 + 4))((uVar2 & 0x10000000) >> 0x1c);
  }
  return;
}


