
/* ==== FUN_10012e23 @ 10012e23 ==== 
 * signature: int __thiscall FUN_10012e23(void * this, int param_1)
 * body: 10012e23-10012e40
 */

int __thiscall FUN_10012e23(void *this,int param_1)

{
  FUN_10012dc1(this,param_1);
  *(int *)((int)this + 4) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return *(int *)this;
}


