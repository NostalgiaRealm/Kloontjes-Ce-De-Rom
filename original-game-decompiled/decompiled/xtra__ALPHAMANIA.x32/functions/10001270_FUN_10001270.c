
/* ==== FUN_10001270 @ 10001270 ==== 
 * signature: int __thiscall FUN_10001270(void * this, int param_1, int param_2, int param_3)
 * body: 10001270-10001316
 */

int __thiscall FUN_10001270(void *this,int param_1,int param_2,int param_3)

{
  void *this_00;
  int *piVar1;
  int local_4;
  
  local_4 = 0;
  if (*(void **)((int)this + 0x34) == (void *)0x0) {
    this_00 = (void *)FUN_100253c0(0x1c);
    if (this_00 == (void *)0x0) {
      *(undefined4 *)((int)this + 0x34) = 0;
    }
    else {
      piVar1 = FUN_10024dd0(this_00,param_1,param_2,*(undefined4 *)((int)this + param_2 * 4 + 0x20),
                            param_3,0,&local_4);
      *(int **)((int)this + 0x34) = piVar1;
    }
    if (local_4 != 0) {
      return local_4;
    }
    if (*(int *)((int)this + 0x34) == 0) {
      local_4 = -0x7ffbfffe;
    }
    if (local_4 != 0) {
      return local_4;
    }
  }
  else {
    FUN_10024fc0(*(void **)((int)this + 0x34),param_1,param_2,
                 *(undefined4 *)((int)this + param_2 * 4 + 0x20),param_3);
  }
  return local_4;
}


