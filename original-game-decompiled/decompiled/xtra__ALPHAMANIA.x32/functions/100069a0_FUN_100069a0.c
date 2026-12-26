
/* ==== FUN_100069a0 @ 100069a0 ==== 
 * signature: undefined4 __thiscall FUN_100069a0(void * this, int * param_1)
 * body: 100069a0-100069cb
 */

undefined4 __thiscall FUN_100069a0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  if (this == param_1) {
    return 0;
  }
  if (*(void **)((int)this + 4) == (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *param_1 = (int)this;
    return 1;
  }
  uVar1 = FUN_100069a0(*(void **)((int)this + 4),param_1);
  return uVar1;
}


