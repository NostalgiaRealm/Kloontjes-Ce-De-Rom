
/* ==== FUN_100010f6 @ 100010f6 ==== 
 * signature: undefined4 * __thiscall FUN_100010f6(void * this, undefined4 * param_1)
 * body: 100010f6-1000110f
 */

undefined4 * __thiscall FUN_100010f6(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x1c) = 0;
  *(undefined ***)this = &PTR_FUN_1000d000;
  *(undefined4 *)((int)this + 0x20) = 0;
  *param_1 = 0;
  return this;
}


