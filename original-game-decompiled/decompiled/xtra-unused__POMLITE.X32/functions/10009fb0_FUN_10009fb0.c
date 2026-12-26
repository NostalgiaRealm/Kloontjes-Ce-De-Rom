
/* ==== FUN_10009fb0 @ 10009fb0 ==== 
 * signature: undefined __thiscall FUN_10009fb0(void * this, int param_1)
 * body: 10009fb0-10009fc3
 */

void __thiscall FUN_10009fb0(void *this,int param_1)

{
  if (*(int *)((int)this + 0x28) != param_1) {
    *(int *)((int)this + 0x28) = param_1;
    FUN_10009fe0(this);
  }
  return;
}


