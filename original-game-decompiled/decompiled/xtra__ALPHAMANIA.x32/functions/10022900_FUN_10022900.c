
/* ==== FUN_10022900 @ 10022900 ==== 
 * signature: int __thiscall FUN_10022900(void * this, int param_1, int param_2)
 * body: 10022900-100229d3
 */

int __thiscall FUN_10022900(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  int iStack_28;
  undefined4 uStack_c;
  
  iStack_28 = 0x1002290e;
  piVar1 = (int *)FUN_100209f0((int)this);
  iStack_28 = param_2;
  uStack_30 = 0x1002291f;
  piStack_2c = piVar1;
  iVar2 = (**(code **)(*piVar1 + 0x20))();
  if (iVar2 == 0) {
    for (; param_1 != 0; param_1 = *(int *)(param_1 + 4)) {
      uStack_30 = *(undefined4 *)((int)this + 100);
      puStack_34 = &stack0xffffffe4;
      iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(*(int **)(param_1 + 8));
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = iStack_28;
      if (*(int *)(param_1 + 0x1c) != 0) {
        iVar2 = *(int *)(param_1 + 0x1c);
      }
      iVar3 = FUN_100208f0(this,iStack_28,&stack0xffffffe4);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar2 = FUN_100208f0(this,iVar2,&stack0xffffffdc);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,uStack_c,&stack0xffffffdc,&stack0xffffffe4);
      (**(code **)(**(int **)((int)this + 0x70) + 0x30))(*(int **)((int)this + 0x70),&puStack_34);
      (**(code **)(**(int **)((int)this + 0x70) + 0x30))(*(int **)((int)this + 0x70),&puStack_34);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


