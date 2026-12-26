
/* ==== FUN_1000cd40 @ 1000cd40 ==== 
 * signature: int __thiscall FUN_1000cd40(void * this, int param_1)
 * body: 1000cd40-1000cd8a
 */

int __thiscall FUN_1000cd40(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x10) == 0) {
    return -1;
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x30) + 0x54);
  if ((iVar1 <= param_1) && (param_1 <= *(int *)(*(int *)((int)this + 0x30) + 0x58))) {
    FUN_10012ea0(*(void **)((int)this + 0x34),(param_1 - iVar1) + 1);
    iVar1 = StartPage(*(HDC *)(*(int *)((int)this + 0xc) + 4));
    return iVar1;
  }
  return -1;
}


