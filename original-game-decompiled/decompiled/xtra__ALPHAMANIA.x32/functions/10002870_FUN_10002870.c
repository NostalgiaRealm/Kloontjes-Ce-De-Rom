
/* ==== FUN_10002870 @ 10002870 ==== 
 * signature: int __thiscall FUN_10002870(void * this, int param_1)
 * body: 10002870-100029d4
 */

int __thiscall FUN_10002870(void *this,int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  int local_8;
  undefined4 local_4;
  
  bVar2 = false;
  local_8 = 0;
  if (*(int *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0xa0) != 1) {
    return 0;
  }
  local_4 = *(undefined4 *)((int)this + 0x58);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x44);
  FUN_100030a0(this,*(int *)(*(int *)(param_1 + 4) + 0x48),&local_8);
  iVar4 = *(int *)(param_1 + 4);
  iVar1 = *(int *)((int)this + 0x24);
  if (((*(int *)(iVar1 + 0x24) != *(int *)(iVar4 + 0x4c)) ||
      (*(int *)(iVar1 + 0x28) != *(int *)(iVar4 + 0x50))) ||
     (*(int *)(iVar1 + 0x2c) != *(int *)(iVar4 + 0x88))) {
    (**(code **)(**(int **)((int)this + 0x30) + 0x28))
              (*(int *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x50),iVar4 + 0x88);
  }
  (**(code **)(**(int **)((int)this + 0x30) + 0x30))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x58),
             *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c));
  iVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0x2c))
                    (*(undefined4 *)(*(int *)(param_1 + 4) + 0x84));
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x38);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x34);
  *(int *)(*(int *)(*(int *)((int)this + 0x24) + 100) + 0x18) = iVar1;
  *(int *)(*(int *)(*(int *)((int)this + 0x24) + 100) + 0x1c) = iVar4;
  if ((*(int *)((int)this + 0x60) != iVar4) || (*(int *)((int)this + 0x5c) != iVar1)) {
    *(int *)((int)this + 0x60) = iVar4;
    *(int *)((int)this + 0x5c) = iVar1;
    iVar4 = FUN_10002e30(this,*(int *)(*(int *)(param_1 + 4) + 0x38));
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar3 = 0;
    if (*(int *)((int)this + 0x4c) < 9) {
      if (*(int **)((int)this + 0x30) != (int *)0x0) {
        iVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0x14))(0);
      }
      bVar2 = true;
    }
  }
  if (((*(int *)((int)this + 0x58) != unaff_ESI) && (*(int *)((int)this + 0x4c) < 9)) && (!bVar2)) {
    if (*(int **)((int)this + 0x30) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0x14))(0);
    }
    bVar2 = true;
  }
  if ((unaff_EDI != 0) && (!bVar2)) {
    FUN_10003350(this,*(int *)((int)this + 0x4c));
  }
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0xa0) = 2;
  return iVar3;
}


