
/* ==== FUN_10001410 @ 10001410 ==== 
 * signature: undefined4 __thiscall FUN_10001410(void * this, int param_1)
 * body: 10001410-10001439
 */

undefined4 __thiscall FUN_10001410(void *this,int param_1)

{
  uint uVar1;
  
  if (*(int *)((int)this + 4) == 0) {
    return 0x80040001;
  }
  uVar1 = param_1 + *(int *)((int)this + 0xc);
  if (uVar1 < *(uint *)((int)this + 8)) {
    *(uint *)((int)this + 0xc) = uVar1;
    return 0;
  }
  return 0x80040001;
}


