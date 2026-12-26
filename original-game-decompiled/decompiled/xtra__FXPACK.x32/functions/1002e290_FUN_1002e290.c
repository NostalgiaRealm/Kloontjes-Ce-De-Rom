
/* ==== FUN_1002e290 @ 1002e290 ==== 
 * signature: undefined __thiscall FUN_1002e290(void * this, int param_1, int param_2)
 * body: 1002e290-1002e2aa
 */

void __thiscall FUN_1002e290(void *this,int param_1,int param_2)

{
  *(int *)this = *(int *)this + param_1;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + param_2;
  FUN_1002e440(this);
  return;
}


