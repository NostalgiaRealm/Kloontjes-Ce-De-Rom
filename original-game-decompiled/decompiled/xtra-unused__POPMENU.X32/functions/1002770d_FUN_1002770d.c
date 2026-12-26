
/* ==== FUN_1002770d @ 1002770d ==== 
 * signature: undefined4 __thiscall FUN_1002770d(void * this, int param_1)
 * body: 1002770d-10027769
 */

undefined4 __thiscall FUN_1002770d(void *this,int param_1)

{
  if ((param_1 < 0) || (6 < param_1)) {
    *(undefined4 *)((int)this + 0x43c) = 2;
    FUN_10006d90();
  }
  else {
    *(int *)((int)this + 0x43c) = param_1;
  }
  return 0;
}


