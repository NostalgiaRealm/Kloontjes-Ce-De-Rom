
/* ==== FUN_10005920 @ 10005920 ==== 
 * signature: int __thiscall FUN_10005920(void * this, int param_1, int param_2, int * param_3)
 * body: 10005920-10005b08
 */

/* WARNING: Removing unreachable block (ram,0x100059da) */

int __thiscall FUN_10005920(void *this,int param_1,int param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  code *unaff_ESI;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int local_c;
  code *local_8;
  code *local_4;
  
  local_c = 0;
  iVar4 = *(int *)((int)this + 0x14) * *(int *)((int)this + 0x38);
  if (*(int *)((int)this + 0x2c) == 4) {
    local_8 = (code *)FUN_10005d20(param_1,param_2,2,iVar4,4);
    FUN_1001f780(param_3,(uint)local_8,&local_c,1);
    if (local_c != 0) {
      return local_c;
    }
    local_4 = *(code **)(*param_3 + 0x1c);
    pcVar6 = local_8;
    iVar1 = (*local_4)();
    if (iVar1 == 0) {
      pcVar2 = (code *)FUN_10005d20(local_c,param_2,1,iVar4,*(int *)((int)this + 0x2c));
      FUN_1001f780(param_3,(uint)pcVar2,(int *)&stack0xffffffe4,1);
      iVar1 = (*unaff_ESI)();
      if (iVar1 == 0) {
        uVar3 = FUN_10005d20(0,param_2,0,iVar4,*(int *)((int)this + 0x2c));
        FUN_1001f780(param_3,uVar3,(int *)&stack0xffffffd4,1);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar5 = iVar1;
        iVar1 = (*pcVar6)(param_3,param_2,uVar3,0);
        if (iVar1 == 0) {
          uVar3 = FUN_10005d20(iVar5,param_2,3,iVar4,*(int *)((int)this + 0x2c));
          FUN_1001f780(param_3,uVar3,(int *)&stack0xffffffc4,1);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar4 = (*pcVar2)(param_3,param_2,uVar3,0);
          iVar1 = 0;
          if (iVar4 != 0) {
            return iVar4;
          }
        }
      }
    }
  }
  else {
    uVar3 = FUN_10005d20(param_1,param_2,0,iVar4,*(int *)((int)this + 0x2c));
    FUN_1001f780(param_3,uVar3,&local_c,1);
    if (local_c != 0) {
      return local_c;
    }
    iVar1 = (**(code **)(*param_3 + 0x1c))();
  }
  return iVar1;
}


