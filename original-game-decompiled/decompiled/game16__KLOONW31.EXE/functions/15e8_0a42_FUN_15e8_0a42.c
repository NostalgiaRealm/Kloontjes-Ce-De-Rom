
/* ==== FUN_15e8_0a42 @ 15e8:0a42 ==== 
 * signature: undefined __stdcall16far FUN_15e8_0a42(undefined2 param_1, undefined2 param_2, char param_3, char param_4, ulong * param_5, undefined4 param_6, long * param_7, long * param_8)
 * body: 15e8:0a42-15e8:0ba9;15e8:0bac-15e8:0c44
 */

void __stdcall16far
FUN_15e8_0a42(undefined2 param_1,undefined2 param_2,char param_3,char param_4,ulong *param_5,
             long param_6,long *param_7,long *param_8)

{
  undefined4 *puVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  long *plVar8;
  undefined4 *puVar9;
  int iVar10;
  uint *unaff_SS;
  long lVar11;
  undefined4 *puVar12;
  long *plVar13;
  undefined2 uVar14;
  int local_11a [61];
  undefined2 local_a0 [16];
  code *local_80;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_50 [16];
  code *local_30;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_1c [3];
  undefined4 local_e;
  undefined4 uStack_a;
  int *local_6;
  
  iVar10 = (int)((ulong)param_8 >> 0x10);
  plVar8 = (long *)param_8;
  local_e = *(undefined4 *)((int)*param_8 + 2);
  uStack_a = *(undefined4 *)((int)*param_8 + 6);
  FUN_1120_0bea(0x12,(undefined2 *)param_7);
  FUN_1128_0000((int)plVar8,iVar10);
  FUN_1148_1c6c((int)plVar8,iVar10);
  FUN_1490_0088('\x01',(int *)CONCAT22(unaff_SS,local_11a),(ulong *)CONCAT22((int)param_6,param_5),
                (int)((ulong)param_6 >> 0x10),(undefined4 *)CONCAT22(unaff_SS,&local_e),param_7);
  if (*(int *)0x4656 == 0) {
    lVar11 = FUN_1018_03ac(*param_7);
    uVar3 = FUN_1168_0000(1,lVar11);
    if ((char)uVar3 != '\0') {
      plVar13 = (long *)param_7;
      uVar14 = (undefined2)((ulong)param_7 >> 0x10);
      puVar12 = FUN_1608_4a2e(plVar13,uVar14);
      uVar3 = (undefined2)((ulong)puVar12 >> 0x10);
      if (param_6 < 0x20000) {
        uVar3 = *(undefined2 *)((char *)s__CMgrTerminate_1628_196e + 0xe);
        puVar6 = (undefined4 *)(*(int *)((char *)s__CMgrTerminate_1628_196e + 0xc) + 2);
        puVar9 = local_1c;
        for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar1 = puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar1 = *puVar12;
        }
        *(undefined2 *)puVar9 = *(undefined2 *)puVar6;
        cVar2 = FUN_1368_0980((long *)CONCAT22(uVar14,plVar13 + 1));
        if (cVar2 == '\0') {
          FUN_1368_0980((undefined4 *)CONCAT22(unaff_SS,local_1c));
          goto LAB_15e8_0b93;
        }
      }
      else {
        iVar4 = FUN_1050_00b6();
        local_6 = (int *)*(undefined4 *)(iVar4 + 2);
        FUN_1278_01dc((int *)plVar13[1]);
      }
      uVar5 = FUN_1050_00b6();
      FUN_15d0_a334((undefined4 *)CONCAT22(uVar14,(undefined4 *)((int)plVar13 + 10)),
                    CONCAT22(uVar3,uVar5));
      if (param_6 < 0x20000) {
        FUN_1368_08be(local_50,unaff_SS);
        if (param_4 != '\0') {
          local_24 = 0x4be;
          local_22 = 0x1418;
        }
        DAT_1628_2692 = local_30;
        local_30 = FUN_15e8_0914;
        uVar3 = extraout_DX_00;
        iVar4 = FUN_1050_00b6();
        puVar7 = local_50;
      }
      else {
        FUN_1368_0876(local_a0,unaff_SS);
        if (param_4 != '\0') {
          local_74 = 0x4be;
          local_72 = 0x1418;
        }
        DAT_1628_2692 = local_80;
        local_80 = FUN_15e8_0914;
        uVar3 = extraout_DX;
        iVar4 = FUN_1050_00b6();
        puVar7 = local_a0;
      }
      *(int *)(iVar4 + 0x68) = (int)puVar7;
      *(undefined2 *)(iVar4 + 0x6a) = unaff_SS;
      DAT_1628_268e = -(uint)(param_3 != '\0') & 0x40;
      FUN_15e8_060c((int *)CONCAT22(unaff_SS,&local_e),(int *)param_8);
      if (param_6 < 0x20000) {
        FUN_1368_0980((undefined4 *)CONCAT22(unaff_SS,local_1c));
      }
      else {
        FUN_1278_01dc(local_6);
      }
      FUN_1608_4a76();
      goto LAB_15e8_0c2b;
    }
LAB_15e8_0b93:
    *(undefined2 *)0x4656 = 0xff94;
  }
  FUN_1608_4a7a(param_7);
LAB_15e8_0c2b:
  FUN_1080_0d48(plVar8,iVar10);
  FUN_1490_0184(local_11a,unaff_SS);
  return;
}


