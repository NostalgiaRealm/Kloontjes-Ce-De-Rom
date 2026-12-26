
/* ==== FUN_10025160 @ 10025160 ==== 
 * signature: undefined4 __thiscall FUN_10025160(void * this, int param_1, undefined4 param_2)
 * body: 10025160-100251b1
 */

undefined4 __thiscall FUN_10025160(void *this,int param_1,undefined4 param_2)

{
  void *this_00;
  undefined4 uVar1;
  
  uVar1 = 0;
  if (0 < *(int *)((int)this + param_1 * 4 + 0x14)) {
    this_00 = *(void **)(*(int *)((int)this + 8) + 0x48 + param_1 * 4);
    if (this_00 == (void *)0x0) {
      return 0xfffffecc;
    }
    FUN_10001660(this_00,param_2);
  }
  if (*(void **)((int)this + 4) != (void *)0x0) {
    uVar1 = FUN_10025160(*(void **)((int)this + 4),param_1,param_2);
  }
  return uVar1;
}


