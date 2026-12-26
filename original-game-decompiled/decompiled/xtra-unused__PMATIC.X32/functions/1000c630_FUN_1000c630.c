
/* ==== FUN_1000c630 @ 1000c630 ==== 
 * signature: undefined __thiscall FUN_1000c630(void * this, int param_1, int param_2)
 * body: 1000c630-1000c67b
 */

void __thiscall FUN_1000c630(void *this,int param_1,int param_2)

{
  int iVar1;
  LPVOID pvVar2;
  
  iVar1 = FUN_10005650(param_2);
  if (iVar1 == 0) {
    FUN_10002150(0,10,0);
    return;
  }
  pvVar2 = GlobalLock(*(HGLOBAL *)((int)this + 8));
  *(ushort *)((int)pvVar2 + 0x2c) = 2 - (ushort)(param_1 == 0);
  GlobalUnlock(*(HGLOBAL *)((int)this + 8));
  FUN_1000c3e0((int)this);
  return;
}


