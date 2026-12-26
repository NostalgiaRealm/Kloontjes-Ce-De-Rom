
/* ==== FUN_100250e0 @ 100250e0 ==== 
 * signature: undefined4 __thiscall FUN_100250e0(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 100250e0-10025153
 */

undefined4 __thiscall
FUN_100250e0(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *this_00;
  undefined4 uVar1;
  
  if (param_1 != *(int *)((int)this + 8)) {
    if (*(void **)((int)this + 4) != (void *)0x0) {
      uVar1 = FUN_100250e0(*(void **)((int)this + 4),param_1,param_2,param_3,param_4);
      return uVar1;
    }
    return 0xfffffecb;
  }
  this_00 = *(void **)(*(int *)((int)this + 8) + 0x48 + param_2 * 4);
  if (this_00 != (void *)0x0) {
    FUN_10001660(this_00,param_3);
    *(undefined4 *)((int)this + param_2 * 4 + 0x14) = param_4;
    return 0;
  }
  return 0xfffffecc;
}


