
/* ==== FUN_1002e170 @ 1002e170 ==== 
 * signature: int * __thiscall FUN_1002e170(void * this, int * param_1)
 * body: 1002e170-1002e1c9
 */

int * __thiscall FUN_1002e170(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  iVar2 = param_1[1];
  *(int *)((int)this + 4) = iVar2;
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  FUN_1002e420(this,iVar1 * 2 >> 1,iVar2 * 2 >> 1);
  FUN_1002e440(this);
  return this;
}


