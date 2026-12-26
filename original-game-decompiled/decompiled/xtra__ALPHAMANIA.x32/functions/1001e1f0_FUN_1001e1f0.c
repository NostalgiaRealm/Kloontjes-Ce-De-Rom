
/* ==== FUN_1001e1f0 @ 1001e1f0 ==== 
 * signature: undefined4 * __thiscall FUN_1001e1f0(void * this, int param_1, undefined4 param_2, int * param_3)
 * body: 1001e1f0-1001e24f
 */

undefined4 * __thiscall FUN_1001e1f0(void *this,int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  FUN_10001740(this,param_1,param_2);
  iVar1 = *(int *)((int)this + 0x18);
  *(undefined ***)this = &PTR_FUN_100337b0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(int *)((int)this + 0x38) = iVar1 * 4;
  *(undefined4 *)((int)this + 0x2c) = 4;
  *(int *)((int)this + 0x3c) = iVar1 * -4;
  *(int *)((int)this + 0x34) = iVar1 * -8;
  if (*param_3 == 0) {
    iVar1 = FUN_10004ed0((int)this);
    *param_3 = iVar1;
  }
  *(undefined4 *)((int)this + 0x68) = 0xffffffff;
  return this;
}


