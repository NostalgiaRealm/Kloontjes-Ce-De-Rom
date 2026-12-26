
/* ==== FUN_10004761 @ 10004761 ==== 
 * signature: undefined4 * __thiscall FUN_10004761(void * this, int * param_1)
 * body: 10004761-10004786
 */

undefined4 * __thiscall FUN_10004761(void *this,int *param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_10017698;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 0x10) = 0;
  iVar1 = FUN_100048b9((int)this,(int *)((int)this + 0x10));
  *param_1 = iVar1;
  return this;
}


