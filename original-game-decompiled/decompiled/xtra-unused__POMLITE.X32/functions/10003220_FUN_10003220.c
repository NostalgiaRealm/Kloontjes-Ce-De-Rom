
/* ==== FUN_10003220 @ 10003220 ==== 
 * signature: undefined __thiscall FUN_10003220(void * this, HGLOBAL param_1)
 * body: 10003220-10003271
 */

void __thiscall FUN_10003220(void *this,HGLOBAL param_1)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  int iVar3;
  
  *(HGLOBAL *)((int)this + 0x1c) = param_1;
  pvVar2 = GlobalLock(param_1);
  *(LPVOID *)((int)this + 0xc) = pvVar2;
  *(LPVOID *)((int)this + 0x10) = pvVar2;
  *(int *)((int)this + 0x14) = (int)pvVar2 + 0x28;
  iVar3 = FUN_10003500((uint)*(ushort *)((int)pvVar2 + 0xe));
  *(int *)((int)this + 0x18) = (int)pvVar2 + iVar3 + 0x28;
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x10) + 8);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 0x10) + 4);
  *(undefined4 *)((int)this + 8) = uVar1;
  return;
}


