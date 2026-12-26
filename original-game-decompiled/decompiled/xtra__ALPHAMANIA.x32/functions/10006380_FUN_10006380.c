
/* ==== FUN_10006380 @ 10006380 ==== 
 * signature: undefined __thiscall FUN_10006380(void * this, int param_1, int param_2)
 * body: 10006380-1000639f
 */

void __thiscall FUN_10006380(void *this,int param_1,int param_2)

{
  *(int *)this = param_1;
  *(int *)((int)this + 8) = *(int *)((int)this + 0x14) + param_1;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0x10) + param_2;
  return;
}


