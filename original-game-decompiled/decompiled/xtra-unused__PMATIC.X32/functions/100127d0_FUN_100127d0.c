
/* ==== FUN_100127d0 @ 100127d0 ==== 
 * signature: undefined __thiscall FUN_100127d0(void * this, int * param_1)
 * body: 100127d0-100127e9
 */

void __thiscall FUN_100127d0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x14);
  iVar2 = *(int *)((int)this + 0xc);
  *param_1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 8);
  param_1[1] = iVar1 - iVar2;
  return;
}


