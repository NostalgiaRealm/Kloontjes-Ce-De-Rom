
/* ==== FUN_10002cd0 @ 10002cd0 ==== 
 * signature: int __thiscall FUN_10002cd0(void * this, int * param_1)
 * body: 10002cd0-10002d21
 */

int __thiscall FUN_10002cd0(void *this,int *param_1)

{
  void *this_00;
  int iVar1;
  
  if (*(int *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x6c) == 0) {
    iVar1 = -0x7ffbfffe;
    this_00 = (void *)FUN_10002750((int)this);
    if (this_00 != (void *)0x0) {
      iVar1 = FUN_10004860(this_00,param_1);
    }
    FUN_100027a0((int)this);
    return iVar1;
  }
  iVar1 = FUN_10004860(*(void **)((int)this + 0x34),param_1);
  return iVar1;
}


