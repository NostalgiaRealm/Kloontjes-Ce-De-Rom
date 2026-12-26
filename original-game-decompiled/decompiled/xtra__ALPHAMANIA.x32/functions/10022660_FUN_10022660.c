
/* ==== FUN_10022660 @ 10022660 ==== 
 * signature: undefined4 __thiscall FUN_10022660(void * this, undefined4 * param_1)
 * body: 10022660-10022681
 */

undefined4 __thiscall FUN_10022660(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x7c) != 0) {
    *param_1 = 0;
    return *(undefined4 *)((int)this + 0x7c);
  }
  *param_1 = 0xffffffba;
  return *(undefined4 *)((int)this + 0x7c);
}


