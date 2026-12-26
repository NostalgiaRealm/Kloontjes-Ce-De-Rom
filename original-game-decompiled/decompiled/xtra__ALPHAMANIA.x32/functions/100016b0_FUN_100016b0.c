
/* ==== FUN_100016b0 @ 100016b0 ==== 
 * signature: int __thiscall FUN_100016b0(void * this, undefined4 * param_1)
 * body: 100016b0-100016d0
 */

int __thiscall FUN_100016b0(void *this,undefined4 *param_1)

{
  *param_1 = 0;
  if (*(int *)((int)this + 0x6c) != 0) {
    return *(int *)((int)this + 0x6c);
  }
  *param_1 = 0xfffffece;
  return 0;
}


