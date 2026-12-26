
/* ==== FUN_100100b0 @ 100100b0 ==== 
 * signature: undefined __thiscall FUN_100100b0(void * this, int param_1)
 * body: 100100b0-100100c3
 */

void __thiscall FUN_100100b0(void *this,int param_1)

{
  if (*(int *)((int)this + 0x28) != param_1) {
    *(int *)((int)this + 0x28) = param_1;
    FUN_100100e0(this);
  }
  return;
}


