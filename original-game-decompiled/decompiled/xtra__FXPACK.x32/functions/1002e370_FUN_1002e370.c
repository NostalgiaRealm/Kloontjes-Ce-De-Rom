
/* ==== FUN_1002e370 @ 1002e370 ==== 
 * signature: undefined __thiscall FUN_1002e370(void * this, int param_1, int param_2)
 * body: 1002e370-1002e3a3
 */

void __thiscall FUN_1002e370(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 - (*(int *)((int)this + 0x14) >> 1);
  *(int *)this = iVar2;
  iVar1 = param_2 - (*(int *)((int)this + 0x10) >> 1);
  *(int *)((int)this + 8) = iVar2 + *(int *)((int)this + 0x14);
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0x10) + iVar1;
  return;
}


