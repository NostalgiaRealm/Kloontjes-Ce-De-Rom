
/* ==== FUN_100063a0 @ 100063a0 ==== 
 * signature: undefined __thiscall FUN_100063a0(void * this, int * param_1)
 * body: 100063a0-100063e5
 */

void __thiscall FUN_100063a0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[4];
  iVar3 = ((param_1[5] >> 1) - (*(int *)((int)this + 0x14) >> 1)) + *param_1;
  *(int *)this = iVar3;
  iVar1 = param_1[1];
  *(int *)((int)this + 8) = iVar3 + *(int *)((int)this + 0x14);
  iVar2 = (iVar1 - (*(int *)((int)this + 0x10) >> 1)) + (iVar2 >> 1);
  *(int *)((int)this + 4) = iVar2;
  *(int *)((int)this + 0xc) = iVar2 + *(int *)((int)this + 0x10);
  return;
}


