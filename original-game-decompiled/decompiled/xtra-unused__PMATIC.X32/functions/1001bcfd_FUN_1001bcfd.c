
/* ==== FUN_1001bcfd @ 1001bcfd ==== 
 * signature: undefined __thiscall FUN_1001bcfd(void * this, size_t param_1, void * param_2)
 * body: 1001bcfd-1001bd4f
 */

void __thiscall FUN_1001bcfd(void *this,size_t param_1,void *param_2)

{
  size_t sVar1;
  undefined *puVar2;
  
  sVar1 = *(size_t *)((int)this + 4);
  if (*(int *)((int)this + 8) < (int)(sVar1 + param_1)) {
    puVar2 = *(undefined **)this;
    FUN_1001bc2a(this,sVar1,puVar2,param_1,param_2);
    FUN_1001ba98(puVar2);
  }
  else {
    FID_conflict__memcpy((void *)(*(int *)this + sVar1),param_2,param_1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1;
  }
  *(undefined1 *)(*(int *)this + *(int *)((int)this + 4)) = 0;
  return;
}


