
/* ==== FUN_1000ac28 @ 1000ac28 ==== 
 * signature: undefined4 * __thiscall FUN_1000ac28(void * this, int * param_1)
 * body: 1000ac28-1000ac4d
 */

undefined4 * __thiscall FUN_1000ac28(void *this,int *param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_100178f8;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 0x10) = 0;
  iVar1 = FUN_1000ad80((int)this,(int *)((int)this + 0x10));
  *param_1 = iVar1;
  return this;
}


