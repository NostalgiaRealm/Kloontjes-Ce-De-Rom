
/* ==== FUN_100045b0 @ 100045b0 ==== 
 * signature: int __thiscall FUN_100045b0(void * this, int * param_1)
 * body: 100045b0-10004854
 */

/* WARNING: Removing unreachable block (ram,0x100047d5) */

int __thiscall FUN_100045b0(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int unaff_EBP;
  int iStack_4;
  
  iVar4 = 0;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,0,0);
  if (iVar1 == 0) {
    uVar2 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffec);
    if (1 < (int)uVar2) {
      return -0x65;
    }
    FUN_1001f870(param_1,(undefined4 *)&stack0xffffffec);
    FUN_1001f870(param_1,(undefined4 *)&stack0xffffffec);
    uVar2 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffec);
    *(uint *)((int)this + 0x2c) = uVar2;
    if ((uVar2 != 4) && (uVar2 != 1)) {
      return -0x65;
    }
    uVar2 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffec);
    *(uint *)((int)this + 0x30) = uVar2;
    uVar2 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffec);
    *(uint *)((int)this + 0x38) = uVar2;
    uVar2 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffec);
    *(uint *)((int)this + 4) = uVar2;
    uVar2 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffec);
    *(uint *)((int)this + 8) = uVar2;
    uVar2 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffec);
    *(uint *)((int)this + 0xc) = uVar2;
    uVar2 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffec);
    *(uint *)((int)this + 0x10) = uVar2;
    FUN_10006480((int *)((int)this + 4));
    *(int *)((int)this + 0x3c) = -*(int *)((int)this + 0x38);
    *(int *)((int)this + 0x34) =
         -*(int *)((int)this + 0x38) - *(int *)((int)this + 0x18) * *(int *)((int)this + 0x2c);
    *(uint *)(*(int *)(iStack_4 + 4) + 0x6c) = (uint)(*(int *)((int)this + 0x2c) == 1);
    piVar3 = (int *)(*(int *)(iStack_4 + 4) + 0x3c);
    *piVar3 = *piVar3 - *(int *)((int)this + 4);
    piVar3 = (int *)(*(int *)(iStack_4 + 4) + 0x40);
    *piVar3 = *piVar3 - *(int *)((int)this + 8);
    FUN_10006340((int *)((int)this + 4));
    iVar1 = *(int *)(iStack_4 + 4);
    if ((((*(int *)(iVar1 + 0x74) == 0) && (*(int *)(iVar1 + 0x78) == 0)) &&
        (*(int *)(iVar1 + 0x7c) == 0)) && (*(int *)(iVar1 + 0x80) == 0)) {
      *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)((int)this + 4);
      *(undefined4 *)(*(int *)(iStack_4 + 4) + 0x78) = *(undefined4 *)((int)this + 8);
      *(undefined4 *)(*(int *)(iStack_4 + 4) + 0x7c) = *(undefined4 *)((int)this + 0xc);
      *(undefined4 *)(*(int *)(iStack_4 + 4) + 0x80) = *(undefined4 *)((int)this + 0x10);
    }
    iVar1 = FUN_10004e40(this);
    if (iVar1 == 0) {
      iVar4 = (**(code **)(*(int *)this + 4))(&stack0xffffffec);
      iVar1 = FUN_1001fcf0(*(void **)((int)this + 0x28),
                           *(int *)((int)this + 0x14) * *(int *)((int)this + 0x18) * 2,
                           (undefined4 *)&stack0xffffffec);
      piVar3 = FUN_10005b10(this,iVar4,iVar1,param_1);
      FUN_1001fd20(*(void **)((int)this + 0x28),iVar1);
      if (piVar3 == (int *)0x0) {
        FUN_1001f870(param_1,(undefined4 *)&stack0xfffffff0);
      }
    }
    if (iVar4 != 0) {
      (**(code **)(*(int *)this + 8))();
    }
    iVar4 = (**(code **)(*param_1 + 0x10))(param_1);
    iVar1 = unaff_EBP;
    if (unaff_EBP == 0) {
      iVar1 = iVar4;
    }
  }
  return iVar1;
}


