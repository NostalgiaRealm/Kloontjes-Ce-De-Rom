
/* ==== FUN_10015a07 @ 10015a07 ==== 
 * signature: undefined __thiscall FUN_10015a07(void * this, int param_1, UINT * param_2, int param_3)
 * body: 10015a07-10015a6c
 */

void __thiscall FUN_10015a07(void *this,int param_1,UINT *param_2,int param_3)

{
  if (param_1 == 0x1f) {
    *param_2 = *(UINT *)((int)this + 0xa4);
  }
  else if (param_1 == 0x20) {
    *param_2 = *(UINT *)((int)this + 0xa8);
  }
  else {
    FUN_10001637(this,param_1,param_2,param_3);
  }
  return;
}


