
/* ==== FUN_10001320 @ 10001320 ==== 
 * signature: undefined4 __thiscall FUN_10001320(void * this, int param_1, int param_2, undefined4 param_3)
 * body: 10001320-10001351
 */

undefined4 __thiscall FUN_10001320(void *this,int param_1,int param_2,undefined4 param_3)

{
  if (*(void **)((int)this + 0x34) != (void *)0x0) {
    FUN_100250e0(*(void **)((int)this + 0x34),param_1,param_2,
                 *(undefined4 *)((int)this + param_2 * 4 + 0x28),param_3);
    return 0;
  }
  return 0xfffffecb;
}


