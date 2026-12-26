
/* ==== FUN_100215a0 @ 100215a0 ==== 
 * signature: int __thiscall FUN_100215a0(void * this, int * param_1)
 * body: 100215a0-10021a11
 */

int __thiscall FUN_100215a0(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  uint uVar5;
  int iStack_4;
  
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,2,0);
  if (iVar3 == 0) {
    if ((int)*(uint *)((int)this + 0xa4) < 2) {
      FUN_1001f780(param_1,1,(int *)&stack0xffffffe8,1);
      if (unaff_EDI != 0) {
        return unaff_EDI;
      }
    }
    else {
      FUN_1001f780(param_1,*(uint *)((int)this + 0xa4),(int *)&stack0xffffffe8,1);
      if (unaff_EDI != 0) goto LAB_100219e7;
    }
    FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x38),(int *)&stack0xffffffe8,1);
    if (unaff_EDI != 0) {
      return unaff_EDI;
    }
    FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x34),(int *)&stack0xffffffe8,1);
    FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x3c),(int *)&stack0xffffffe8,1);
    FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x40),(int *)&stack0xffffffe8,1);
    FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x44),(int *)&stack0xffffffe8,1);
    if (6 < *(int *)((int)this + 0xa4)) {
      FUN_1001f780(param_1,0x2000011,(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x6c),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x74),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x78),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x7c),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x80),(int *)&stack0xffffffe8,1);
    }
    if (7 < *(int *)((int)this + 0xa4)) {
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x84),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x88),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x8c),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x90),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x94),(int *)&stack0xffffffe8,1);
    }
    if (1 < *(int *)((int)this + 0xa4)) {
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x48),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x4c),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x50),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x54),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x58),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 0x5c),(int *)&stack0xffffffe8,1);
      FUN_1001f780(param_1,*(uint *)(*(int *)(iStack_4 + 4) + 100),(int *)&stack0xffffffe8,1);
      iVar3 = *(int *)(*(int *)(iStack_4 + 4) + 100);
      if ((iVar3 != 0) && (iVar4 = 0, 0 < iVar3)) {
        iVar3 = 0;
        do {
          FUN_1001f9c0(param_1,(uint *)(*(int *)(*(int *)(iStack_4 + 4) + 0x68) + iVar3),
                       (int *)&stack0xffffffe8,1);
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x10;
        } while (iVar4 < *(int *)(*(int *)(iStack_4 + 4) + 100));
      }
      uVar5 = 0;
      puVar1 = *(undefined4 **)(*(int *)(iStack_4 + 4) + 0x60);
      if (puVar1 != (undefined4 *)0x0) {
        uVar5 = 1;
        iVar3 = puVar1[6];
        puVar2 = puVar1;
        while (iVar3 != 0) {
          puVar2 = (undefined4 *)puVar2[6];
          uVar5 = uVar5 + 1;
          iVar3 = puVar2[6];
        }
      }
      FUN_1001f780(param_1,uVar5,(int *)&stack0xffffffe8,1);
      for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[6]) {
        (**(code **)*puVar1)(param_1);
      }
    }
    FUN_1001f780(param_1,0,(int *)&stack0xffffffe8,1);
  }
LAB_100219e7:
  if (unaff_EDI != 0) {
    return unaff_EDI;
  }
  (**(code **)(*param_1 + 0x2c))(param_1);
  iVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  return iVar3;
}


