
/* ==== FUN_10011dbd @ 10011dbd ==== 
 * signature: undefined __thiscall FUN_10011dbd(void * this, undefined4 * param_1)
 * body: 10011dbd-10011dce
 */

void __thiscall FUN_10011dbd(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 **)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return;
}


