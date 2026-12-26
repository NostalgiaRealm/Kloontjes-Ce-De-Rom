
/* ==== FUN_10017b20 @ 10017b20 ==== 
 * signature: undefined __thiscall FUN_10017b20(void * this, int * param_1)
 * body: 10017b20-10017c95
 */

void __thiscall FUN_10017b20(void *this,int *param_1)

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
    pvVar4 = (void *)FUN_1000b70f(0x1c);
    if (pvVar4 == (void *)0x0) {
      *(undefined4 *)((int)this + 0x30) = 0;
    }
    else {
      puVar5 = FUN_10012620(pvVar4,10);
      *(undefined4 **)((int)this + 0x30) = puVar5;
    }
    FUN_10012697(*(void **)((int)this + 0x30),0x43,1);
    pCVar6 = FUN_10012857(*(void **)((int)this + 0x30),(void *)0x0);
    *(undefined4 *)pCVar6 = 0;
    *(undefined4 *)((int)this + 0x2c) = 1;
  }
  if (param_1 == (int *)0x0) {
    if (*(uint *)((int)this + 0x20) < *(int *)((int)this + 0x1c) + 2U) {
      FUN_100180ca((int)this);
    }
    **(undefined2 **)((int)this + 0x1c) = 0;
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 2;
  }
  else {
    bVar3 = FUN_10012a73(param_1);
    if (CONCAT31(extraout_var,bVar3) == 0) {
      FUN_1001153c();
    }
    else {
      pCVar6 = FUN_10012857(*(void **)((int)this + 0x30),param_1);
      sVar1 = *(short *)pCVar6;
      if (sVar1 == 0) {
        pvVar4 = (void *)(**(code **)*param_1)();
        pCVar6 = FUN_10012857(*(void **)((int)this + 0x30),pvVar4);
        uVar2 = *(ushort *)pCVar6;
        if (uVar2 == 0) {
          if (*(uint *)((int)this + 0x20) < *(int *)((int)this + 0x1c) + 2U) {
            FUN_100180ca((int)this);
          }
          **(undefined2 **)((int)this + 0x1c) = 0xffff;
          *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 2;
          FUN_10017f0c(pvVar4,this);
          pCVar6 = FUN_10012857(*(void **)((int)this + 0x30),pvVar4);
          *(undefined4 *)pCVar6 = *(undefined4 *)((int)this + 0x2c);
          uVar7 = *(int *)((int)this + 0x2c) + 1;
          *(uint *)((int)this + 0x2c) = uVar7;
          if (0x7ffe < uVar7) {
            FUN_1001841f(5);
          }
        }
        else {
          if (*(uint *)((int)this + 0x20) < *(int *)((int)this + 0x1c) + 2U) {
            FUN_100180ca((int)this);
          }
          **(ushort **)((int)this + 0x1c) = uVar2 | 0x8000;
          *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 2;
        }
        pCVar6 = FUN_10012857(*(void **)((int)this + 0x30),param_1);
        *(undefined4 *)pCVar6 = *(undefined4 *)((int)this + 0x2c);
        uVar7 = *(int *)((int)this + 0x2c) + 1;
        *(uint *)((int)this + 0x2c) = uVar7;
        if (0x7ffe < uVar7) {
          FUN_1001841f(5);
        }
        (**(code **)(*param_1 + 8))(this);
      }
      else {
        if (*(uint *)((int)this + 0x20) < *(int *)((int)this + 0x1c) + 2U) {
          FUN_100180ca((int)this);
        }
        **(short **)((int)this + 0x1c) = sVar1;
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 2;
      }
    }
  }
  return;
}


