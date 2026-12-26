
/* ==== FUN_1001bcee @ 1001bcee ==== 
 * signature: undefined __thiscall FUN_1001bcee(void * this, undefined4 param_1)
 * body: 1001bcee-1001bd01
 */

void __thiscall FUN_1001bcee(void *this,undefined4 param_1)

{
  *(byte *)((int)this + 0xbc) = *(byte *)((int)this + 0xbc) | 1;
  *(undefined4 *)((int)this + 0xa4) = param_1;
  return;
}


