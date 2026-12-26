
/* ==== FUN_1002549f @ 1002549f ==== 
 * signature: undefined __thiscall FUN_1002549f(void * this, int * param_1)
 * body: 1002549f-100254b8
 */

void __thiscall FUN_1002549f(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_10025452(this,param_1[1]);
  if (iVar1 == 0) {
    param_1[7] = 1;
  }
  else {
    uVar2 = GetWindowLongA(*(HWND *)(iVar1 + 0x1c),-0x10);
    (**(code **)(*param_1 + 4))((uVar2 & 0x10000000) >> 0x1c);
  }
  return;
}


