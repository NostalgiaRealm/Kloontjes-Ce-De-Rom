
/* ==== FUN_10006180 @ 10006180 ==== 
 * signature: int * __thiscall FUN_10006180(void * this, int * param_1)
 * body: 10006180-100061d9
 */

int * __thiscall FUN_10006180(void *this,int *param_1)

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
  FUN_10006460(this,iVar1 * 2 >> 1,iVar2 * 2 >> 1);
  FUN_10006480(this);
  return this;
}


