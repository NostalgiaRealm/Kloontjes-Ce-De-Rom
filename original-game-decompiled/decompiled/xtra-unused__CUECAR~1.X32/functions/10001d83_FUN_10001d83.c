
/* ==== FUN_10001d83 @ 10001d83 ==== 
 * signature: undefined __thiscall FUN_10001d83(void * this, HGLOBAL param_1, int param_2)
 * body: 10001d83-10001df8
 */

void __thiscall FUN_10001d83(void *this,HGLOBAL param_1,int param_2)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  FUN_10001cc4((int)this);
  *(int *)((int)this + 0x24) = param_2;
  *(HGLOBAL *)((int)this + 0x1c) = param_1;
  if (param_2 == 1) {
    pvVar2 = LockResource(param_1);
  }
  else {
    pvVar2 = GlobalLock(param_1);
  }
  if (pvVar2 == (LPVOID)0x0) {
    FUN_1000a53e();
  }
  *(LPVOID *)((int)this + 0xc) = pvVar2;
  *(LPVOID *)((int)this + 0x10) = pvVar2;
  *(int *)((int)this + 0x14) = (int)pvVar2 + 0x28;
  uVar3 = FUN_10001e3b((uint)*(ushort *)((int)pvVar2 + 0xe),*(int *)((int)pvVar2 + 0x10));
  *(uint *)((int)this + 0x18) = (int)pvVar2 + uVar3 + 0x28;
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x10) + 8);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 0x10) + 4);
  *(undefined4 *)((int)this + 8) = uVar1;
  return;
}


