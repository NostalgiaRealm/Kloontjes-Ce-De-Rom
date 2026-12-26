
/* ==== FUN_100029e0 @ 100029e0 ==== 
 * signature: int __thiscall FUN_100029e0(void * this, int * param_1, int param_2)
 * body: 100029e0-10002bf5
 */

int __thiscall FUN_100029e0(void *this,int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int local_4;
  
  iVar6 = 0;
  puVar4 = *(undefined4 **)((int)this + 0x44);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(*(int *)(param_2 + 4) + 0x44);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_10003f60(puVar4);
    FUN_100045a0((int)puVar4);
    *(undefined4 *)((int)this + 0x44) = 0;
    piVar1 = (int *)(*(int *)(param_2 + 4) + 0x98);
    *piVar1 = *piVar1 + -1;
  }
  pvVar3 = (void *)FUN_10004570(0x88,*(void **)((int)this + 0x24));
  if (pvVar3 == (void *)0x0) {
    *(undefined4 *)((int)this + 0x44) = 0;
  }
  else {
    puVar4 = FUN_10003e00(pvVar3,0,0,0,0,*(int *)((int)this + 0x24));
    *(undefined4 **)((int)this + 0x44) = puVar4;
  }
  if (*(void **)((int)this + 0x44) == (void *)0x0) {
    iVar6 = -0x7ffbfffe;
  }
  if (iVar6 != 0) goto LAB_10002ba4;
  iVar6 = FUN_100045b0(*(void **)((int)this + 0x44),param_1);
  if (iVar6 == 0) {
    piVar1 = (int *)(*(int *)(param_2 + 4) + 0x98);
    *piVar1 = *piVar1 + 1;
    if (*(int *)((int)this + 0x34) == 0) {
      iVar2 = *(int *)((int)this + 0x44);
      if (*(int *)(iVar2 + 0x2c) == 4) {
        pvVar3 = (void *)FUN_10004570(0x88,*(void **)((int)this + 0x24));
        if (pvVar3 == (void *)0x0) {
          *(undefined4 *)((int)this + 0x34) = 0;
        }
        else {
          puVar4 = FUN_10003ea0(pvVar3,*(int *)((int)this + 0x44));
          *(undefined4 **)((int)this + 0x34) = puVar4;
        }
        *(undefined4 *)(*(int *)(param_2 + 4) + 0x6c) = 0;
      }
      else {
        *(undefined4 *)((int)this + 0x44) = 0;
        *(int *)((int)this + 0x34) = iVar2;
        *(undefined4 *)(*(int *)(param_2 + 4) + 0x6c) = 1;
      }
      if (*(int *)((int)this + 0x34) == 0) {
        iVar6 = -0x7ffbfffe;
      }
    }
    if (iVar6 != 0) goto LAB_10002ba4;
    if (*(int *)((int)this + 0x30) == 0) {
      local_4 = 1;
      iVar6 = FUN_100030a0(this,*(int *)(*(int *)(param_2 + 4) + 0x48),&local_4);
      if ((iVar6 == -0x7ffbf828) || (iVar6 == -0x7ffbf43b)) {
        iVar6 = 0;
      }
      if (iVar6 != 0) goto LAB_10002ba4;
    }
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 0x38);
    *(int *)((int)this + 0x60) = iVar2;
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(*(int *)(param_2 + 4) + 0x34);
    if ((*(int *)((int)this + 0x48) == 0) && (iVar6 = FUN_10002e30(this,iVar2), iVar6 != 0))
    goto LAB_10002ba4;
    if (*(int *)((int)this + 100) == 0) {
      uVar5 = FUN_10002c00((int)this);
      *(undefined4 *)((int)this + 100) = uVar5;
      if (*(int *)((int)this + 100) == 0) {
        iVar6 = -0x7ffbfffe;
      }
    }
    if (iVar6 != 0) goto LAB_10002ba4;
    *(undefined4 *)(*(int *)(param_2 + 4) + 0x98) = 4;
    *(undefined4 *)(*(int *)(param_2 + 4) + 0xa0) = 2;
  }
  else {
    puVar4 = *(undefined4 **)((int)this + 0x44);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_10003f60(puVar4);
      FUN_100045a0((int)puVar4);
    }
    *(undefined4 *)((int)this + 0x44) = 0;
  }
  if (iVar6 == 0) {
    return 0;
  }
LAB_10002ba4:
  puVar4 = *(undefined4 **)((int)this + 0x34);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_10003f60(puVar4);
    FUN_100045a0((int)puVar4);
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  if (*(int *)((int)this + 0x30) != 0) {
    FUN_10003440((int)this);
    *(undefined4 *)((int)this + 0x30) = 0;
  }
  if (*(int *)((int)this + 0x48) != 0) {
    FUN_1001fdb0(*(void **)((int)this + 0x24),*(int *)((int)this + 0x48));
    *(undefined4 *)((int)this + 0x48) = 0;
  }
  return iVar6;
}


