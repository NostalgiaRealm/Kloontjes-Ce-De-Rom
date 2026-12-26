
/* ==== FUN_004646a9 @ 004646a9 ==== 
 * signature: undefined4 * __thiscall FUN_004646a9(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004646a9-004646e8
 */

undefined4 * __thiscall
FUN_004646a9(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  
  *(undefined4 *)this = param_1;
  piVar1 = (int *)((int)this + 0xc);
  *(undefined4 *)((int)this + 4) = param_2;
  *piVar1 = param_4;
  *(int *)((int)this + 8) = param_3;
  if ((param_3 == 0) && (param_4 == 0)) {
    *piVar1 = 0;
  }
  else {
    *piVar1 = 1;
  }
  *(int *)((int)this + 8) = *piVar1;
  return this;
}


