
/* ==== FUN_15c0_422a @ 15c0:422a ==== 
 * signature: undefined __stdcall16far FUN_15c0_422a(int * param_1)
 * body: 15c0:422a-15c0:424c;15c0:424e-15c0:42fe
 */

void __stdcall16far FUN_15c0_422a(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_6;
  
  if (*(long *)((int)*(undefined4 *)param_1 + 0x18) == -1) {
    puVar2 = (undefined4 *)*(undefined2 *)0x46ee;
    iVar4 = *(int *)0x46f0;
  }
  else {
    uVar6 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar4 = (int)*(undefined4 *)param_1;
    puVar2 = (undefined4 *)*(undefined2 *)(iVar4 + 0x1c);
    iVar4 = *(int *)(iVar4 + 0x1e);
  }
  local_6 = (undefined4 *)CONCAT22(iVar4,puVar2);
  if (iVar4 != 0 || puVar2 != (undefined4 *)0x0) {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = ((int *)param_1)[1];
    local_18 = *(undefined4 *)(*param_1 + 0x3c);
    uStack_14 = *(undefined4 *)(*param_1 + 0x40);
    iVar4 = ((int *)param_1)[1];
    uVar1 = *(undefined4 *)(*param_1 + 0x34);
    uStack_c = *(undefined4 *)(*param_1 + 0x38);
    local_10._2_2_ = (int)((ulong)uVar1 >> 0x10);
    iVar4 = -local_10._2_2_;
    local_10._0_2_ = (int)uVar1;
    iVar5 = -(int)local_10;
    local_10 = uVar1;
    FUN_1018_00f6(iVar5,iVar4,(int *)CONCAT22(unaff_SS,&local_10));
    uVar3 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_18));
    *(bool *)((int)*local_6 + 0x5f30) = (char)uVar3 == '\0';
    uVar6 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar4 = (int)*local_6;
    *(undefined4 *)(iVar4 + 0x510e) = local_10;
    *(undefined4 *)(iVar4 + 0x5112) = uStack_c;
    uVar6 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar4 = (int)*local_6;
    *(undefined4 *)(iVar4 + 0x5116) = local_18;
    *(undefined4 *)(iVar4 + 0x511a) = uStack_14;
  }
  return;
}


