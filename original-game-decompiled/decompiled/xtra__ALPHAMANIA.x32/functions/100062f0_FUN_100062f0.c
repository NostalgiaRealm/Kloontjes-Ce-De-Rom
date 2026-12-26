
/* ==== FUN_100062f0 @ 100062f0 ==== 
 * signature: undefined __thiscall FUN_100062f0(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 100062f0-10006312
 */

void __thiscall FUN_100062f0(void *this,int param_1,int param_2,int param_3,int param_4)

{
  *(int *)this = param_1;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 8) = param_3;
  *(int *)((int)this + 0xc) = param_4;
  FUN_10006480(this);
  return;
}


