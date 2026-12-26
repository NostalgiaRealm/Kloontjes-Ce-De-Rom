
/* ==== FUN_1000d2b0 @ 1000d2b0 ==== 
 * signature: undefined __thiscall FUN_1000d2b0(void * this, HGLOBAL param_1)
 * body: 1000d2b0-1000d318
 */

void __thiscall FUN_1000d2b0(void *this,HGLOBAL param_1)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  FUN_1000d270((int)this);
  *(HGLOBAL *)((int)this + 0x1c) = param_1;
  if (*(int *)((int)this + 0x24) == 1) {
    pvVar2 = LockResource(param_1);
  }
  else {
    pvVar2 = GlobalLock(param_1);
  }
  *(LPVOID *)((int)this + 0xc) = pvVar2;
  *(LPVOID *)((int)this + 0x10) = pvVar2;
  *(int *)((int)this + 0x14) = (int)pvVar2 + 0x28;
  uVar3 = FUN_1000d3f0((uint)*(ushort *)((int)pvVar2 + 0xe),*(int *)((int)pvVar2 + 0x10));
  *(uint *)((int)this + 0x18) = (int)pvVar2 + uVar3 + 0x28;
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x10) + 8);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 0x10) + 4);
  *(undefined4 *)((int)this + 8) = uVar1;
  return;
}


