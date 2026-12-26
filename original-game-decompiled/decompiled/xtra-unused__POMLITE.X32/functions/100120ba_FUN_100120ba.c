
/* ==== FUN_100120ba @ 100120ba ==== 
 * signature: undefined __thiscall FUN_100120ba(void * this, undefined4 * param_1)
 * body: 100120ba-100120cb
 */

void __thiscall FUN_100120ba(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 **)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return;
}


