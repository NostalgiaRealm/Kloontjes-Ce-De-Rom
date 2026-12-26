
/* ==== FUN_100127e4 @ 100127e4 ==== 
 * signature: undefined __thiscall FUN_100127e4(void * this, undefined4 * param_1)
 * body: 100127e4-100127f5
 */

void __thiscall FUN_100127e4(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 **)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return;
}


