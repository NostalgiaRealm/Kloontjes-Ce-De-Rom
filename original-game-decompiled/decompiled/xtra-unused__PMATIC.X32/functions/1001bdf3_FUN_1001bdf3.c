
/* ==== FUN_1001bdf3 @ 1001bdf3 ==== 
 * signature: int __thiscall FUN_1001bdf3(void * this, int param_1)
 * body: 1001bdf3-1001be10
 */

int __thiscall FUN_1001bdf3(void *this,int param_1)

{
  FUN_1001bd91(this,param_1);
  *(int *)((int)this + 4) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return *(int *)this;
}


