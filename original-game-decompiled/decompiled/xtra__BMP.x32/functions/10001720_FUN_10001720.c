
/* ==== FUN_10001720 @ 10001720 ==== 
 * signature: undefined4 __thiscall FUN_10001720(void * this, uint param_1, undefined1 * param_2)
 * body: 10001720-10001756
 */

undefined4 __thiscall FUN_10001720(void *this,uint param_1,undefined1 *param_2)

{
  uint uVar1;
  
  if (param_1 < *(uint *)((int)this + 0x100c)) {
    return 0x80040001;
  }
  uVar1 = param_1 - *(uint *)((int)this + 0x100c);
  if (*(uint *)((int)this + 0x1004) <= uVar1) {
    return 0x80040001;
  }
  *param_2 = *(undefined1 *)(uVar1 + 4 + (int)this);
  return 0;
}


