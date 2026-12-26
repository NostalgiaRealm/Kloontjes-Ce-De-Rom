
/* ==== FUN_10006720 @ 10006720 ==== 
 * signature: undefined __thiscall FUN_10006720(void * this, int param_1, int param_2)
 * body: 10006720-1000676b
 */

void __thiscall FUN_10006720(void *this,int param_1,int param_2)

{
  int iVar1;
  LPVOID pvVar2;
  
  iVar1 = FUN_10003850(param_2);
  if (iVar1 == 0) {
    FUN_10002010(0,10,0);
    return;
  }
  pvVar2 = GlobalLock(*(HGLOBAL *)((int)this + 8));
  *(ushort *)((int)pvVar2 + 0x2c) = 2 - (ushort)(param_1 == 0);
  GlobalUnlock(*(HGLOBAL *)((int)this + 8));
  FUN_100064d0((int)this);
  return;
}


