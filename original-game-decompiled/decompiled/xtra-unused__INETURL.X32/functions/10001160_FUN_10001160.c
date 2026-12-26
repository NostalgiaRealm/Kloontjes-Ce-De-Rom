
/* ==== FUN_10001160 @ 10001160 ==== 
 * signature: undefined4 __thiscall FUN_10001160(void * this, undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 10001160-10001209
 */

undefined4 __thiscall
FUN_10001160(void *this,undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)((int)this + 0x1d8);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  uVar2 = (*DAT_10011d3c)(param_1);
  *(undefined2 *)((int)this + 0x1da) = uVar2;
  *(undefined4 *)((int)this + 0x1dc) = param_3;
  *(undefined2 *)puVar1 = param_2;
  uVar4 = 1;
  iVar3 = (*DAT_10011cc0)(2,1,*(undefined4 *)((int)this + 0x26));
  *(int *)((int)this + 0x1d4) = iVar3;
  if (iVar3 == -1) {
    return 2;
  }
  iVar3 = (*DAT_10011d24)(iVar3,puVar1,0x10);
  if (iVar3 == -1) {
    return 3;
  }
  iVar3 = (*DAT_10011cf4)(*(undefined4 *)((int)this + 0x1d4),uVar4);
  if (iVar3 == -1) {
    return 4;
  }
  *(undefined4 *)((int)this + 0x1e8) = 1;
  return 0;
}


