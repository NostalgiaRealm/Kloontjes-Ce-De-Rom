
/* ==== FUN_10005b60 @ 10005b60 ==== 
 * signature: undefined __thiscall FUN_10005b60(void * this, int param_1)
 * body: 10005b60-10005b92
 */

void __thiscall FUN_10005b60(void *this,int param_1)

{
  uint uVar1;
  
  uVar1 = ((100 - param_1) * 0xff) / 100 & 0xff;
  *(uint *)((int)this + 0x14) = uVar1 << 0x10 | uVar1 << 8 | uVar1;
  return;
}


