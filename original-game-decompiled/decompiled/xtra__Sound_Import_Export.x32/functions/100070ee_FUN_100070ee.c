
/* ==== FUN_100070ee @ 100070ee ==== 
 * signature: undefined4 * __thiscall FUN_100070ee(void * this, int * param_1)
 * body: 100070ee-10007113
 */

undefined4 * __thiscall FUN_100070ee(void *this,int *param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_100177c0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 0x10) = 0;
  iVar1 = FUN_10007246((int)this,(int *)((int)this + 0x10));
  *param_1 = iVar1;
  return this;
}


