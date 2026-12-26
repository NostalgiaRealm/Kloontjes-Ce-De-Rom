
/* ==== FUN_1110_0980 @ 1110:0980 ==== 
 * signature: ulong * __stdcall16far FUN_1110_0980(char param_1, char param_2, char param_3, int * param_4, undefined4 param_5)
 * body: 1110:0980-1110:0a6c;1110:0a6e-1110:0bf7
 */

ulong * __stdcall16far
FUN_1110_0980(char param_1,char param_2,char param_3,int *param_4,undefined4 param_5)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  long *plVar4;
  ulong *puVar5;
  int iVar6;
  int in_DX;
  int iVar7;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int *piVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  ulong *puVar12;
  long local_2e;
  ulong local_2a;
  ulong local_24 [2];
  long local_1c;
  undefined2 local_18;
  ulong local_16;
  undefined4 uStack_12;
  long *local_e;
  undefined4 local_a;
  int local_6;
  int iStack_4;
  
  local_a = (ulong *)0x0;
  local_6 = FUN_1010_0052(param_5);
  piVar8 = (int *)param_4;
  uVar10 = (undefined2)((ulong)param_4 >> 0x10);
  iStack_4 = in_DX;
  if ((*(int *)(local_6 + 0x1c) < 0) && (param_2 == '\0')) {
    local_a = (ulong *)FUN_1158_05b0(param_1,1,param_5);
    iVar7 = (int)*(char *)(local_6 + 0xf) >> 0xf;
    bVar3 = FUN_1050_1830(1,(long)(int)*(char *)(local_6 + 0xf));
    if (bVar3) goto LAB_1110_0b96;
LAB_1110_09db:
    local_a = (ulong *)0x0;
  }
  else {
    if (*(int *)(local_6 + 0x1c) < 1) {
      param_3 = '\0';
      local_e = (long *)FUN_1158_05b0(param_1,0,param_5);
      iVar7 = (int)((ulong)local_e >> 0x10);
      if (iVar7 == 0 && (long *)local_e == (long *)0x0) goto LAB_1110_0b96;
      FUN_1608_484c((undefined2 *)CONCAT22(unaff_SS,&local_2e),(undefined4 *)piVar8,uVar10);
      iVar7 = extraout_DX_01;
      if (*(int *)0x4656 == 0) {
        puVar5 = (ulong *)FUN_1060_0590();
        local_a = (ulong *)CONCAT22(iVar7,puVar5);
        local_1c = *local_e;
        local_16 = *(ulong *)(local_6 + 0x1e);
        uStack_12 = *(undefined4 *)(local_6 + 0x22);
        local_18 = 0;
        FUN_1220_00fa((long *)CONCAT22(unaff_SS,&local_1c));
LAB_1110_0b41:
        param_3 = '\0';
        FUN_1608_4a10(&local_2e,unaff_SS);
        FUN_1128_094e((ulong *)0x0,0,0,(ulong *)CONCAT22(unaff_SS,local_24),
                      (ulong *)CONCAT22(unaff_SS,&local_16),(ulong *)CONCAT22(unaff_SS,&local_2a),
                      (long *)CONCAT22(unaff_SS,&local_1c));
        iVar7 = FUN_1350_092a((long *)CONCAT22(unaff_SS,&local_2a),local_a);
        if (iVar7 != 0) {
          FUN_1060_081e(local_a);
          local_a = (ulong *)0x0;
        }
        FUN_1608_4a7a((long *)CONCAT22(unaff_SS,&local_2e));
        iVar7 = extraout_DX_02;
        goto LAB_1110_0b96;
      }
    }
    else {
      local_e = (long *)FUN_1158_05b0(param_1,0,param_5);
      iVar6 = (int)((ulong)local_e >> 0x10);
      iVar7 = iVar6;
      if (iVar6 == 0 && (long *)local_e == (long *)0x0) goto LAB_1110_0b96;
      param_3 = '\0';
      if (param_2 == '\0') {
        puVar5 = (ulong *)FUN_1060_0590();
        iVar7 = iStack_4;
        local_a = (ulong *)CONCAT22(iVar6,puVar5);
        plVar4 = (long *)(local_6 + 0x18);
        plVar9 = &local_1c;
        for (iVar6 = 3; iVar6 != 0; iVar6 = iVar6 + -1) {
          plVar2 = plVar9;
          plVar9 = plVar9 + 1;
          plVar1 = plVar4;
          plVar4 = plVar4 + 1;
          *plVar2 = *plVar1;
        }
        *(int *)plVar9 = (int)*plVar4;
        local_1c = *local_e;
        iVar6 = FUN_1350_092a((long *)CONCAT22(unaff_SS,&local_1c),local_a);
        if (iVar6 == 0) goto LAB_1110_0b96;
        FUN_1060_081e(local_a);
        iVar7 = extraout_DX;
        goto LAB_1110_09db;
      }
      FUN_1608_484c((undefined2 *)CONCAT22(unaff_SS,&local_2e),(undefined4 *)piVar8,uVar10);
      iVar7 = extraout_DX_00;
      if (*(int *)0x4656 == 0) {
        iVar6 = extraout_DX_00;
        puVar5 = (ulong *)FUN_1060_0590();
        iVar7 = iStack_4;
        local_a = (ulong *)CONCAT22(iVar6,puVar5);
        plVar4 = (long *)(local_6 + 0x18);
        plVar9 = &local_1c;
        for (iVar6 = 3; iVar6 != 0; iVar6 = iVar6 + -1) {
          plVar2 = plVar9;
          plVar9 = plVar9 + 1;
          plVar1 = plVar4;
          plVar4 = plVar4 + 1;
          *plVar2 = *plVar1;
        }
        *(int *)plVar9 = (int)*plVar4;
        local_1c = *local_e;
        goto LAB_1110_0b41;
      }
    }
    param_3 = '\0';
    *(undefined2 *)0x4656 = 0;
  }
LAB_1110_0b96:
  if (local_a != (ulong *)0x0) {
    if (param_3 != '\0') {
      puVar12 = local_a;
      puVar5 = (ulong *)FUN_1060_0590();
      iStack_4 = iVar7;
      FUN_1138_04ca((ulong *)CONCAT22(iVar7,puVar5),puVar12);
      local_a = (ulong *)CONCAT22(iVar7,puVar5);
    }
    uVar11 = (undefined2)(*local_a >> 0x10);
    iVar7 = (int)*local_a;
    FUN_1168_0776(CONCAT22(piVar8[1] - *(int *)(iVar7 + 4),*param_4 - *(int *)(iVar7 + 2)),local_a);
  }
  return local_a;
}


