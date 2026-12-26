
/* ==== FUN_1001950a @ 1001950a ==== 
 * signature: uint __thiscall FUN_1001950a(void * this, int * param_1)
 * body: 1001950a-100196aa
 */

uint __thiscall FUN_1001950a(void *this,int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = *(uint *)((int)this + 0x8a0) / 10;
  *param_1 = 0;
  uVar6 = (uint)*(byte *)((int)this + 0x89d);
  uVar2 = (*(uint *)((int)this + 0x89c) & 0xff0000) >> 0x10;
  uVar3 = *(uint *)((int)this + 0x89c) & 0xff;
  uVar4 = *(uint *)((int)this + 0x89c) >> 0x18;
  iVar5 = uVar4 + uVar2 + uVar3 + uVar6;
  *param_1 = *param_1 + (uVar3 - 0x40) * 0x4e;
  *param_1 = *param_1 + *param_1 * uVar1;
  *param_1 = *param_1 + (uVar2 - 0x40) * 0x34;
  *param_1 = *param_1 + (uVar6 - 0x40) * 0x1a;
  *param_1 = *param_1 + (uVar4 - 0x40);
  *param_1 = *param_1 + (int)*(char *)((int)this + 0x8a4);
  return (iVar5 + uVar1) * uVar6 * 0x1000000 +
         (((uVar2 + uVar6 + uVar1) - uVar4) * uVar2 & 0xff) * 0x10000 +
         (uVar3 + (uVar1 * uVar1 - uVar6) & 0xff) * 0x100 +
         (uVar4 + iVar5 * uVar1 + uVar4 + uVar2 & 0xff) >> 3 & 0xffffff;
}


