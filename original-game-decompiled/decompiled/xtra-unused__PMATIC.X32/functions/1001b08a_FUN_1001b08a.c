
/* ==== FUN_1001b08a @ 1001b08a ==== 
 * signature: undefined __thiscall FUN_1001b08a(void * this, undefined4 * param_1)
 * body: 1001b08a-1001b09b
 */

void __thiscall FUN_1001b08a(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 **)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return;
}


