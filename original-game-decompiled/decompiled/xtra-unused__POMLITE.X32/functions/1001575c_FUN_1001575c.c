
/* ==== FUN_1001575c @ 1001575c ==== 
 * signature: undefined4 * __thiscall FUN_1001575c(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1001575c-10015774
 */

undefined4 * __thiscall FUN_1001575c(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)this = param_2;
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


