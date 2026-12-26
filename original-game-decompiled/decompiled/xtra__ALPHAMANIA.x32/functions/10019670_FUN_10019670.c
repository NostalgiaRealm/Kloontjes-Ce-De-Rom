
/* ==== FUN_10019670 @ 10019670 ==== 
 * signature: undefined4 * __thiscall FUN_10019670(void * this, int * param_1)
 * body: 10019670-10019706
 */

undefined4 * __thiscall FUN_10019670(void *this,int *param_1)

{
  void *this_00;
  void *this_01;
  undefined4 *puVar1;
  void *local_4;
  
  *(int **)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  local_4 = this;
  (**(code **)(*param_1 + 0x14))(param_1,FUN_10019710,&local_4);
  this_00 = local_4;
  *(undefined4 *)((int)this + 0xc) = 0;
  FUN_100197f0(this,local_4);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int *)((int)this_00 + 0x54) == 0) {
    FUN_10019ad0(this,this_00);
  }
  this_01 = (void *)FUN_100253c0(0x38);
  if (this_01 != (void *)0x0) {
    puVar1 = (undefined4 *)FUN_10022660(this_00,(undefined4 *)&stack0xffffffec);
    puVar1 = FUN_10001000(this_01,puVar1);
    *(undefined4 **)this = puVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  return this;
}


