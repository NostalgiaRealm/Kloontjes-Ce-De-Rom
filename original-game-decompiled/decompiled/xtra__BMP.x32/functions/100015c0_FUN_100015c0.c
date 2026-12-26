
/* ==== FUN_100015c0 @ 100015c0 ==== 
 * signature: undefined4 __thiscall FUN_100015c0(void * this, undefined1 param_1)
 * body: 100015c0-100015fc
 */

undefined4 __thiscall FUN_100015c0(void *this,undefined1 param_1)

{
  uint uVar1;
  
  if (*(int *)((int)this + 0x1008) == 0x1000) {
    return 0x80040001;
  }
  *(undefined1 *)(*(int *)((int)this + 0x1008) + 4 + (int)this) = param_1;
  uVar1 = *(int *)((int)this + 0x1008) + 1;
  *(uint *)((int)this + 0x1008) = uVar1;
  if (*(uint *)((int)this + 0x1004) < uVar1) {
    *(uint *)((int)this + 0x1004) = uVar1;
  }
  return 0;
}


