
/* ==== FUN_004365ef @ 004365ef ==== 
 * signature: undefined2 __stdcall FUN_004365ef(uint * param_1, int * param_2, short param_3, undefined4 param_4, int * param_5, byte * param_6)
 * body: 004365ef-0043685a
 */

undefined2
FUN_004365ef(uint *param_1,int *param_2,short param_3,undefined4 param_4,int *param_5,byte *param_6)

{
  int *piVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  size_t sVar6;
  int *piVar7;
  undefined3 extraout_var;
  undefined4 unaff_EBP;
  uint uVar8;
  undefined4 uVar9;
  byte local_124 [264];
  int local_1c;
  undefined4 local_18;
  uint *local_14;
  int *local_10;
  int *local_c;
  undefined2 local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar8 = 0;
  local_6 = 0;
  local_c = (int *)0x0;
  local_18 = 0;
  local_14 = (uint *)0x0;
  local_1c = 0;
  uVar4 = FUN_004362ea(param_5,param_4,0);
  if (uVar4 == 0) {
    piVar1 = *(int **)(param_6 + 0x10a);
    local_124[1] = 0;
    local_124[0] = 0;
    (**(code **)(*piVar1 + 0x30))(piVar1,param_3 + 1,local_124 + 1,&local_c);
    sVar6 = _strlen((char *)(local_124 + 1));
    local_124[(sVar6 & 0xffff) + 1] = 0;
    sVar6 = _strlen((char *)(local_124 + 1));
    if ((ushort)sVar6 < 0x100) {
      sVar6 = _strlen((char *)(local_124 + 1));
      local_124[0] = (byte)sVar6;
    }
    else {
      local_124[0] = 0xff;
    }
    (**(code **)(*piVar1 + 0x34))(piVar1,local_c);
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 8))(local_c);
      local_c = (int *)0x0;
    }
    uVar8 = FUN_004b0b2d(piVar1,&local_18,(undefined4 *)0x0,&local_1c);
    if (uVar8 != 0) goto LAB_0043682a;
    uVar4 = FUN_00436ffa(*param_1);
    *param_1 = uVar4;
    if (local_124[0] == 0xff) {
      sVar6 = _strlen((char *)(local_124 + 1));
    }
    else {
      sVar6 = (size_t)local_124[0];
    }
    if (sVar6 == 0) {
      FUN_00459c45(param_4,param_2,local_124);
    }
    uVar9 = local_18;
    puVar5 = FUN_00434e57(local_124);
    FUN_004177fc(6,*param_1,0x11,0,puVar5,uVar9);
    piVar7 = (int *)FUN_0041701e(*param_1);
    if (*param_6 == 0xff) {
      sVar6 = _strlen((char *)(param_6 + 1));
    }
    else {
      sVar6 = (size_t)*param_6;
    }
    FUN_00415053(piVar7,0x10,param_6,sVar6 + 2);
    FUN_0043498e(*param_1);
    local_10 = (int *)FUN_0041701e(*param_1);
    local_10[7] = local_1c;
    bVar2 = FUN_004e8e2e(*param_1);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      uVar8 = FUN_004b0e69(piVar1,(undefined4 *)0x0,local_10 + 6,(undefined4 *)0x0);
      if (uVar8 != 0) goto LAB_0043682a;
      *(byte *)((int)local_10 + 0xd) = *(byte *)((int)local_10 + 0xd) | 8;
    }
    else {
      uVar8 = FUN_004b0cf1(piVar1,&local_14,(undefined4 *)0x0);
      FUN_00414e96(local_10,(int)local_14);
      local_14 = (uint *)0x0;
    }
  }
  else {
    bVar2 = FUN_004babff(param_2);
    if (!bVar2) {
      return 0xffd5;
    }
    FUN_00459c45(param_4,param_2,local_124);
    uVar9 = local_18;
    puVar5 = FUN_00434e57(local_124);
    FUN_004177fc(6,*param_1,0x11,0,puVar5,uVar9);
    FUN_00436eca(*param_1,param_4,param_2,uVar4,0,(byte *)0x0);
  }
  local_6 = 0;
LAB_0043682a:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_14 != (uint *)0x0) {
    FUN_00502f5f(local_14);
  }
  uVar3 = FUN_00436faf(uVar8,local_6);
  return uVar3;
}


