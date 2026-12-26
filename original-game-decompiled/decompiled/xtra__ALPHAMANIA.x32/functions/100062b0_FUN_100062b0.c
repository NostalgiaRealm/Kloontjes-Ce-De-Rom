
/* ==== FUN_100062b0 @ 100062b0 ==== 
 * signature: undefined __thiscall FUN_100062b0(void * this, int * param_1)
 * body: 100062b0-100062e3
 */

void __thiscall FUN_100062b0(void *this,int *param_1)

{
  *(int *)this = *param_1;
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  FUN_10006480(this);
  return;
}


