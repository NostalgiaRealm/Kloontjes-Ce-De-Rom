
/* ==== FUN_10001780 @ 10001780 ==== 
 * signature: undefined4 __thiscall FUN_10001780(void * this, uint param_1)
 * body: 10001780-100017b2
 */

undefined4 __thiscall FUN_10001780(void *this,uint param_1)

{
  uint uVar1;
  
  if (param_1 < *(uint *)((int)this + 0x100c)) {
    return 0x80040001;
  }
  uVar1 = param_1 - *(uint *)((int)this + 0x100c);
  if (*(uint *)((int)this + 0x1004) <= uVar1) {
    return 0x80040001;
  }
  *(uint *)((int)this + 0x1008) = uVar1;
  return 0;
}


