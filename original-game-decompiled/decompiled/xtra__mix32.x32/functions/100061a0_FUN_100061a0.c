
/* ==== FUN_100061a0 @ 100061a0 ==== 
 * signature: undefined4 * __thiscall FUN_100061a0(void * this, int * param_1)
 * body: 100061a0-100061d7
 */

undefined4 * __thiscall FUN_100061a0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_FUN_1001b200;
  iVar1 = FUN_10008190((char *)(*(int *)((int)this + 4) + 0x18),0,(int *)((int)this + 0xc));
  iVar2 = 0;
  if (iVar1 != 0) {
    *(int *)((int)this + 0xc) = 0;
    iVar2 = iVar1;
  }
  *param_1 = iVar2;
  return this;
}


