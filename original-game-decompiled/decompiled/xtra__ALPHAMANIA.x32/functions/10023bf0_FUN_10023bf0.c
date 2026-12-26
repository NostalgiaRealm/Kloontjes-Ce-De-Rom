
/* ==== FUN_10023bf0 @ 10023bf0 ==== 
 * signature: undefined4 __thiscall FUN_10023bf0(void * this, int param_1, int param_2)
 * body: 10023bf0-10023c66
 */

undefined4 __thiscall FUN_10023bf0(void *this,int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0xfffe) {
    if (*(void **)((int)this + 0x98) != (void *)0x0) {
      FUN_10001630(*(void **)((int)this + 0x98),-*(int *)((int)this + 0xac),
                   -*(int *)((int)this + 0xb0));
      FUN_10001630(*(void **)((int)this + 0x98),param_1,param_2);
      if (*(int *)((int)this + 0x98) == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(*(int *)((int)this + 0x98) + 4);
      }
      FUN_100062b0((void *)((int)this + 0x40),piVar1);
    }
    *(int *)((int)this + 0xac) = param_1;
    *(int *)((int)this + 0xb0) = param_2;
  }
  return 0;
}


