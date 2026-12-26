
/* ==== FUN_10005b10 @ 10005b10 ==== 
 * signature: int * __thiscall FUN_10005b10(void * this, undefined4 param_1, int param_2, int * param_3)
 * body: 10005b10-10005d1a
 */

/* WARNING: Removing unreachable block (ram,0x10005bb8) */

int * __thiscall FUN_10005b10(void *this,undefined4 param_1,int param_2,int *param_3)

{
  code *pcVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *unaff_ESI;
  int iVar7;
  int unaff_EDI;
  int iVar8;
  int in_stack_ffffffb4;
  int in_stack_ffffffb8;
  int *in_stack_ffffffc4;
  int *piStack_2c;
  int *local_c;
  code *local_8;
  code *local_4;
  
  local_c = (int *)0x0;
  iVar7 = *(int *)((int)this + 0x14) * *(int *)((int)this + 0x38);
  if (*(int *)((int)this + 0x2c) == 4) {
    piStack_2c = (int *)0x10005b46;
    pcVar1 = (code *)FUN_1001f870(param_3,&local_c);
    if (local_c != (int *)0x0) {
      return local_c;
    }
    local_4 = *(code **)(*param_3 + 0x14);
    piStack_2c = param_3;
    iVar6 = param_2;
    local_8 = pcVar1;
    piVar2 = (int *)(*local_4)();
    if (piVar2 != (int *)0x0) {
      return piVar2;
    }
    FUN_10005f90(param_2,unaff_EDI,(int)local_c,iVar7,2,*(int *)((int)this + 0x2c));
    pcVar3 = (code *)FUN_1001f870(param_3,(undefined4 *)&stack0xffffffe4);
    in_stack_ffffffc4 = param_3;
    iVar8 = param_2;
    iVar4 = (*unaff_ESI)();
    piStack_2c = (int *)((int)piStack_2c + iVar4);
    if (piStack_2c != (int *)0x0) {
      return piStack_2c;
    }
    FUN_10005f90(param_2,iVar6,0,iVar7,1,*(int *)((int)this + 0x2c));
    uVar5 = FUN_1001f870(param_3,&piStack_2c);
    if (piStack_2c != (int *)0x0) {
      return piStack_2c;
    }
    piVar2 = param_3;
    in_stack_ffffffb8 = param_2;
    iVar6 = (*pcVar1)(param_3,param_2,uVar5,0);
    in_stack_ffffffc4 = (int *)((int)in_stack_ffffffc4 + iVar6);
    if (in_stack_ffffffc4 != (int *)0x0) {
      return in_stack_ffffffc4;
    }
    FUN_10005f90(param_2,iVar8,(int)piStack_2c,iVar7,0,*(int *)((int)this + 0x2c));
    uVar5 = FUN_1001f870(param_3,(undefined4 *)&stack0xffffffc4);
    if (in_stack_ffffffc4 != (int *)0x0) {
      return in_stack_ffffffc4;
    }
    iVar6 = (*pcVar3)(param_3,param_2,uVar5,0);
    if ((int *)((int)piVar2 + iVar6) != (int *)0x0) {
      return (int *)((int)piVar2 + iVar6);
    }
    iVar6 = *(int *)((int)this + 0x2c);
    iVar8 = 3;
  }
  else {
    piStack_2c = (int *)0x10005cb6;
    local_8 = (code *)FUN_1001f870(param_3,&local_c);
    if (local_c != (int *)0x0) {
      return local_c;
    }
    piStack_2c = param_3;
    iVar6 = (**(code **)(*param_3 + 0x14))();
    if ((int *)(in_stack_ffffffb4 + iVar6) != (int *)0x0) {
      return (int *)(in_stack_ffffffb4 + iVar6);
    }
    iVar6 = *(int *)((int)this + 0x2c);
    iVar8 = 0;
  }
  piVar2 = (int *)0x0;
  FUN_10005f90(param_2,in_stack_ffffffb8,(int)in_stack_ffffffc4,iVar7,iVar8,iVar6);
  return piVar2;
}


