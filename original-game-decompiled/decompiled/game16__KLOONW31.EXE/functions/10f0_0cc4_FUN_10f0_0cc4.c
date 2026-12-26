
/* ==== FUN_10f0_0cc4 @ 10f0:0cc4 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0cc4(undefined4 * param_1, undefined2 param_2)
 * body: 10f0:0cc4-10f0:0e49
 */

void __stdcall16far FUN_10f0_0cc4(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  long *plVar8;
  int iVar9;
  undefined2 uVar10;
  int extraout_DX;
  int extraout_DX_00;
  undefined2 unaff_SS;
  uint *puVar11;
  undefined4 local_8;
  
  puVar6 = param_1;
  for (iVar9 = 0x1b; iVar9 != 0; iVar9 = iVar9 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = 0;
  }
  uVar10 = param_2;
  uVar5 = FUN_10f0_0630((undefined4 *)CONCAT22(param_2,param_1));
  if (uVar5 != 0xffff) {
    pbVar2 = (byte *)*(undefined4 *)(uVar5 * 4 + -0x868);
    *(byte **)(undefined4 *)&DAT_1628_0f7e = (byte *)pbVar2;
    *(undefined2 *)((int)(undefined4 *)&DAT_1628_0f7e + 2) = (int)((ulong)pbVar2 >> 0x10);
    *pbVar2 = *pbVar2 | 2;
    FUN_10f0_0c08();
    *(undefined4 **)(undefined4 *)&DAT_1628_2b18 = param_1;
    *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b18 + 2) = param_2;
    puVar3 = (undefined2 *)*(undefined4 *)0x2b2c;
    *puVar3 = param_1;
    ((undefined2 *)puVar3)[1] = param_2;
    puVar6 = (undefined4 *)FUN_1138_03ec();
    local_8 = (undefined4 *)CONCAT22(uVar10,puVar6);
    puVar11 = (uint *)*local_8;
    *puVar11 = uVar5 | 0x8000;
    ((uint *)puVar11)[1] = 0;
    *(undefined4 *)((int)param_1 + 2) = local_8;
    FUN_10b0_0b1e((long *)*(undefined4 *)((int)*local_8 + 0x2a));
    uVar4 = *(undefined4 *)
             *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10 + 0x16);
    *(undefined4 *)((int)*local_8 + 0x2a) = *(undefined4 *)((int)uVar4 + 0x2a);
    puVar11 = FUN_1130_05c4(0x1a);
    iVar9 = (int)((ulong)puVar11 >> 0x10);
    *(uint **)(param_1 + 2) = (uint *)puVar11;
    *(int *)((int)param_1 + 10) = iVar9;
    puVar7 = FUN_1060_0590();
    *(uint **)(param_1 + 6) = puVar7;
    *(int *)((int)param_1 + 0x1a) = iVar9;
    puVar7 = FUN_1060_0590();
    *(uint **)(param_1 + 7) = puVar7;
    *(int *)((int)param_1 + 0x1e) = iVar9;
    param_1[8] = 0;
    plVar8 = (long *)FUN_10f0_0226();
    FUN_10f0_0a02(plVar8,iVar9);
    *(undefined4 *)((int)param_1 + 0x3a) = 0;
    iVar9 = extraout_DX;
    plVar8 = (long *)FUN_10f0_0226();
    FUN_10f0_0e4a(plVar8,iVar9);
    *(undefined4 *)((int)param_1 + 0x3e) = 0;
    iVar9 = extraout_DX_00;
    plVar8 = (long *)FUN_10f0_0226();
    FUN_10f0_07ca(plVar8,iVar9);
    *(undefined4 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x140) =
         *(undefined4 *)((int)param_1 + 0x3a);
    *(undefined4 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x144) = param_1[8];
    *(undefined4 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x148) =
         *(undefined4 *)((int)param_1 + 0x3e);
    FUN_10f0_0b34((undefined2 *)CONCAT22(param_2,param_1));
    FUN_1010_0408();
  }
  return;
}


