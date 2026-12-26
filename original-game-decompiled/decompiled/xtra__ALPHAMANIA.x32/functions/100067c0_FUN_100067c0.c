
/* ==== FUN_100067c0 @ 100067c0 ==== 
 * signature: undefined __thiscall FUN_100067c0(void * this, int * param_1)
 * body: 100067c0-10006801
 */

void __thiscall FUN_100067c0(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (*param_1 <= *(int *)this) {
    iVar1 = *param_1;
  }
  *(int *)this = iVar1;
  iVar1 = param_1[1];
  if (*(int *)((int)this + 4) <= param_1[1]) {
    iVar1 = *(int *)((int)this + 4);
  }
  *(int *)((int)this + 4) = iVar1;
  iVar1 = param_1[2];
  if (param_1[2] <= *(int *)((int)this + 8)) {
    iVar1 = *(int *)((int)this + 8);
  }
  *(int *)((int)this + 8) = iVar1;
  iVar1 = param_1[3];
  if (param_1[3] <= *(int *)((int)this + 0xc)) {
    iVar1 = *(int *)((int)this + 0xc);
  }
  *(int *)((int)this + 0xc) = iVar1;
  return;
}


