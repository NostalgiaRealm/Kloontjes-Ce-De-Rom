
/* ==== FUN_10002170 @ 10002170 ==== 
 * signature: uint * __thiscall FUN_10002170(void * this, int * param_1, char param_2, uint param_3)
 * body: 10002170-100021a8
 */

uint * __thiscall FUN_10002170(void *this,int *param_1,char param_2,uint param_3)

{
  int iVar1;
  
  *(uint *)((int)this + 0x11c) = param_3;
  FUN_100021c0(this);
  iVar1 = FUN_10002320(this,param_2);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_100021f0(this);
    *param_1 = iVar1;
  }
  return this;
}


