
/* ==== FUN_0041a717 @ 0041a717 ==== 
 * signature: undefined __stdcall FUN_0041a717(int * param_1)
 * body: 0041a717-0041a8ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041a717(int *param_1)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  short *psVar8;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40 [6];
  undefined1 local_28 [28];
  undefined2 local_c;
  undefined2 uStack_a;
  
  sVar2 = (short)param_1[2];
  if (sVar2 < 0xf) {
    if (sVar2 == 0xe) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0x42555454;
      return;
    }
    if (sVar2 == 1) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0x1e;
      return;
    }
    if (sVar2 == 2) {
      puVar6 = (undefined4 *)*param_1;
      if ((int *)puVar6[4] != (int *)0x0) {
        *(undefined2 *)(puVar6 + 7) = *(undefined2 *)(*(int *)puVar6[4] + 0x3a);
      }
      puVar7 = local_40;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_0041eda3((int)local_40);
      uVar3 = FUN_005030fa((short)_local_c);
      _local_c = CONCAT22(uStack_a,uVar3);
      DAT_0052e600 = FUN_00421cfa(*(int **)((int)param_1 + 10),local_28,0x1e);
      return;
    }
  }
  else {
    if (sVar2 == 0x11) {
      uVar1 = *(undefined1 *)(*param_1 + 0xe);
      FUN_0041f23c(param_1);
      *(undefined1 *)(*param_1 + 0xe) = uVar1;
      *(undefined2 *)(*param_1 + 0x34) = 1;
      return;
    }
    if (sVar2 == 0x13) {
      FUN_0041a5f9(param_1);
      return;
    }
    if (sVar2 == 0x14) {
      FUN_0041a640(param_1);
      return;
    }
    if (sVar2 == 0x1a) {
      iVar5 = *param_1;
      psVar8 = (short *)&local_48;
      puVar6 = (undefined4 *)(iVar5 + 0x26);
      iVar4 = FUN_004bd470(iVar5);
      FUN_00406bb3(iVar5,iVar4,puVar6,psVar8);
      FUN_004dd934((short *)&local_48,-local_48._2_2_,-(short)local_48);
      puVar6 = *(undefined4 **)((int)param_1 + 0x16);
      *puVar6 = local_48;
      puVar6[1] = local_44;
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
      return;
    }
    if (sVar2 == 0x25) {
      FUN_00418954(param_1);
      if ((*(int *)((int)param_1 + 0x1a) != -0x7ffbf82b) &&
         (*(int *)((int)param_1 + 0x1a) != -0x7ffbf82a)) {
        return;
      }
      iVar5 = FUN_0041a6a1(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
      return;
    }
    if (sVar2 == 0x2b) {
      iVar5 = *param_1;
      local_48 = **(undefined4 **)((int)param_1 + 10);
      local_44 = (*(undefined4 **)((int)param_1 + 10))[1];
      puVar6 = &local_48;
      psVar8 = (short *)(iVar5 + 0x26);
      iVar4 = FUN_004bd470(iVar5);
      FUN_00406b23(iVar5,iVar4,puVar6,psVar8);
      FUN_004f9e91(param_1[1],'\x01');
      *(short *)(iVar5 + 0x2e) = *(short *)(iVar5 + 0x2a) - *(short *)(iVar5 + 0x26);
      *(undefined4 *)((int)param_1 + 0x1a) = 1;
      _DAT_0052d5aa = param_1[1];
      return;
    }
  }
  FUN_0041f23c(param_1);
  return;
}


