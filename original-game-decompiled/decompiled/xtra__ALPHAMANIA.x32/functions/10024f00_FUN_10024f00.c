
/* ==== FUN_10024f00 @ 10024f00 ==== 
 * signature: int * __thiscall FUN_10024f00(void * this, int param_1)
 * body: 10024f00-10024f4c
 */

int * __thiscall FUN_10024f00(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  if (*(int *)this == 0) {
    piVar1 = this;
  }
  if (*(int *)((int)this + 8) == param_1) {
    if (*(int *)this == 0) {
      piVar1 = *(int **)((int)this + 4);
    }
    if (this != (void *)0x0) {
      FUN_10024e50(this);
      FUN_100253b0(this);
      return piVar1;
    }
  }
  else if (*(void **)((int)this + 4) != (void *)0x0) {
    FUN_10024f00(*(void **)((int)this + 4),param_1);
  }
  return piVar1;
}


