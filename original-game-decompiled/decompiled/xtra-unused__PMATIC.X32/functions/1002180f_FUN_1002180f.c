
/* ==== FUN_1002180f @ 1002180f ==== 
 * signature: undefined __thiscall FUN_1002180f(void * this, int * param_1)
 * body: 1002180f-10021984
 */

void __thiscall FUN_1002180f(void *this,int *param_1)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 *puVar5;
  CAssoc *pCVar6;
  undefined3 extraout_var;
  uint uVar7;
  
  if (*(int *)((int)this + 0x30) == 0) {
    pvVar4 = (void *)FUN_10013a4b(0x1c);
    if (pvVar4 == (void *)0x0) {
      *(undefined4 *)((int)this + 0x30) = 0;
    }
    else {
      puVar5 = FUN_1001b5f0(pvVar4,10);
      *(undefined4 **)((int)this + 0x30) = puVar5;
    }
    FUN_1001b667(*(void **)((int)this + 0x30),0x43,1);
    pCVar6 = FUN_1001b827(*(void **)((int)this + 0x30),(void *)0x0);
    *(undefined4 *)pCVar6 = 0;
    *(undefined4 *)((int)this + 0x2c) = 1;
  }
  if (param_1 == (int *)0x0) {
    if (*(uint *)((int)this + 0x20) < *(int *)((int)this + 0x1c) + 2U) {
      FUN_10021db9((int)this);
    }
    **(undefined2 **)((int)this + 0x1c) = 0;
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 2;
  }
  else {
    bVar3 = FUN_1001ba43(param_1);
    if (CONCAT31(extraout_var,bVar3) == 0) {
      FUN_1001a50c();
    }
    else {
      pCVar6 = FUN_1001b827(*(void **)((int)this + 0x30),param_1);
      sVar1 = *(short *)pCVar6;
      if (sVar1 == 0) {
        pvVar4 = (void *)(**(code **)*param_1)();
        pCVar6 = FUN_1001b827(*(void **)((int)this + 0x30),pvVar4);
        uVar2 = *(ushort *)pCVar6;
        if (uVar2 == 0) {
          if (*(uint *)((int)this + 0x20) < *(int *)((int)this + 0x1c) + 2U) {
            FUN_10021db9((int)this);
          }
          **(undefined2 **)((int)this + 0x1c) = 0xffff;
          *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 2;
          FUN_10021bfb(pvVar4,this);
          pCVar6 = FUN_1001b827(*(void **)((int)this + 0x30),pvVar4);
          *(undefined4 *)pCVar6 = *(undefined4 *)((int)this + 0x2c);
          uVar7 = *(int *)((int)this + 0x2c) + 1;
          *(uint *)((int)this + 0x2c) = uVar7;
          if (0x7ffe < uVar7) {
            FUN_1002210e(5);
          }
        }
        else {
          if (*(uint *)((int)this + 0x20) < *(int *)((int)this + 0x1c) + 2U) {
            FUN_10021db9((int)this);
          }
          **(ushort **)((int)this + 0x1c) = uVar2 | 0x8000;
          *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 2;
        }
        pCVar6 = FUN_1001b827(*(void **)((int)this + 0x30),param_1);
        *(undefined4 *)pCVar6 = *(undefined4 *)((int)this + 0x2c);
        uVar7 = *(int *)((int)this + 0x2c) + 1;
        *(uint *)((int)this + 0x2c) = uVar7;
        if (0x7ffe < uVar7) {
          FUN_1002210e(5);
        }
        (**(code **)(*param_1 + 8))(this);
      }
      else {
        if (*(uint *)((int)this + 0x20) < *(int *)((int)this + 0x1c) + 2U) {
          FUN_10021db9((int)this);
        }
        **(short **)((int)this + 0x1c) = sVar1;
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 2;
      }
    }
  }
  return;
}


