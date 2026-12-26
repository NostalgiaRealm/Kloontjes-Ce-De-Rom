
/* ==== FUN_1002f790 @ 1002f790 ==== 
 * signature: int __thiscall FUN_1002f790(void * this, undefined4 * param_1)
 * body: 1002f790-1002f7bb
 */

int __thiscall FUN_1002f790(void *this,undefined4 *param_1)

{
  *param_1 = 0;
  if (*(int *)((int)this + 0x6c) != 0) {
    return (*(int *)((int)this + 0x14) + -1) * *(int *)((int)this + 0x38) +
           *(int *)((int)this + 0x6c);
  }
  *param_1 = 0xfffffece;
  return 0;
}


