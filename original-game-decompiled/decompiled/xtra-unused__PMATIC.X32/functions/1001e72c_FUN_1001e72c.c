
/* ==== FUN_1001e72c @ 1001e72c ==== 
 * signature: undefined4 * __thiscall FUN_1001e72c(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1001e72c-1001e744
 */

undefined4 * __thiscall FUN_1001e72c(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)this = param_2;
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


