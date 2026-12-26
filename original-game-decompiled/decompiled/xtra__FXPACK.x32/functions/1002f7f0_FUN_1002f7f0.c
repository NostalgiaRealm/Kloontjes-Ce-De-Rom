
/* ==== FUN_1002f7f0 @ 1002f7f0 ==== 
 * signature: undefined __thiscall FUN_1002f7f0(void * this, int param_1)
 * body: 1002f7f0-1002f845
 */

void __thiscall FUN_1002f7f0(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  uVar4 = *(int *)((int)this + 0x18) * (param_1 >> 3);
  *(int *)((int)this + 0x2c) = param_1 >> 3;
  uVar1 = (int)uVar4 >> 0x1f;
  if (((uVar4 ^ uVar1) - uVar1 & 3 ^ uVar1) != uVar1) {
    do {
      uVar1 = iVar3 + 1 + uVar4;
      iVar3 = iVar3 + 1;
      uVar2 = (int)uVar1 >> 0x1f;
    } while (((uVar1 ^ uVar2) - uVar2 & 3 ^ uVar2) != uVar2);
  }
  *(int *)((int)this + 0x30) = iVar3;
  *(uint *)((int)this + 0x38) = iVar3 + uVar4;
  *(int *)((int)this + 0x68) = param_1;
  iVar3 = -(iVar3 + uVar4);
  *(int *)((int)this + 0x3c) = iVar3;
  *(uint *)((int)this + 0x34) = iVar3 - uVar4;
  return;
}


