
/* ==== FUN_004e2222 @ 004e2222 ==== 
 * signature: uint __thiscall FUN_004e2222(void * this, int param_1)
 * body: 004e2222-004e224b
 */

uint __thiscall FUN_004e2222(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)((int)this + 0x58) + 0x40);
  uVar1 = *(uint *)(*(int *)((int)this + 0x5c) + 0x40);
  if (uVar1 <= uVar2) {
    uVar2 = uVar1;
  }
  return ((param_1 - uVar2) * *(int *)((int)this + 0x74)) / 1000;
}


