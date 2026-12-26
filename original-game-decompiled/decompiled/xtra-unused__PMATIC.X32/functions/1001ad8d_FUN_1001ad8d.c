
/* ==== FUN_1001ad8d @ 1001ad8d ==== 
 * signature: undefined __thiscall FUN_1001ad8d(void * this, undefined4 * param_1)
 * body: 1001ad8d-1001ad9e
 */

void __thiscall FUN_1001ad8d(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 **)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return;
}


