
/* ==== FUN_15c0_1140 @ 15c0:1140 ==== 
 * signature: undefined __stdcall16far FUN_15c0_1140(undefined4 * param_1)
 * body: 15c0:1140-15c0:119d;15c0:11b4-15c0:125e;15c0:1260-15c0:12b4;15c0:12b6-15c0:12d6;15c0:12d8-15c0:1308;15c0:130a-15c0:1332;15c0:1334-15c0:135c;15c0:135e-15c0:13d2;15c0:13d4-15c0:149c
 */

void __stdcall16far FUN_15c0_1140(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined2 *puVar10;
  long local_22;
  undefined4 uStack_1e;
  undefined4 local_1a;
  long local_16;
  undefined2 *local_12;
  char local_d;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  local_6 = puVar3[1];
  uVar6 = *(undefined2 *)((int)puVar3 + 6);
  local_1a = *(undefined4 *)((int)*param_1 + 4);
  local_d = '\0';
  local_c = *(int *)(puVar3 + 6);
  iVar1 = (int)local_6;
  uVar2 = *(uint *)(iVar1 + 8);
  if (*(int *)(iVar1 + 10) != 0) goto switchD_15c0_1199_caseD_278;
  if (uVar2 == 0x2d2) {
    local_a = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_12),2,CONCAT22(uVar6,iVar1));
    if (local_a != 0) {
      uVar2 = 0;
      iVar4 = 0;
      local_a = local_a & 0xffff;
      uVar6 = (undefined2)((ulong)local_6 >> 0x10);
      iVar1 = *(int *)((int)local_6 + 0x16);
      if ((iVar1 < 1) && ((iVar1 < 0 || (*(uint *)((int)local_6 + 0x14) < 2)))) {
        uVar8 = FUN_14e0_0000((undefined4 *)0x0,0x7e2,0x8004);
        uVar2 = (uint)((ulong)uVar8 >> 0x10);
        iVar4 = (int)uVar8;
        local_a = (ulong)uVar2 << 0x10;
      }
      local_a = CONCAT22(local_a._2_2_,iVar4);
      if (uVar2 == 0 && iVar4 == 0) {
        uVar6 = (undefined2)((ulong)local_6 >> 0x10);
        iVar1 = *(int *)((int)local_6 + 0x18);
        uVar6 = *(undefined2 *)((int)local_6 + 0x1a);
        local_22 = *(long *)(iVar1 + 8);
        uStack_1e = *(undefined4 *)(iVar1 + 0xc);
        local_a = FUN_14e0_0106((long *)CONCAT22(unaff_SS,&local_12),
                                (long *)CONCAT22(unaff_SS,&local_22));
        local_d = '\x01';
      }
    }
    if (local_a != 0) goto LAB_15c0_12d1;
    lVar9 = FUN_15d0_731e(local_d,local_12,local_c,local_c >> 0xf);
    uVar6 = (undefined2)((ulong)lVar9 >> 0x10);
    uVar2 = (uint)lVar9;
    goto LAB_15c0_1474;
  }
  if (0x2d2 < uVar2) {
switchD_15c0_1199_caseD_278:
    uVar7 = FUN_13d0_0488(iVar1,uVar6);
    goto LAB_15c0_1484;
  }
  switch(uVar2) {
  case 0x276:
    uVar7 = FUN_13a8_0036(8,local_c);
    uVar6 = (undefined2)(uVar7 >> 0x10);
    uVar2 = (uint)uVar7;
    goto LAB_15c0_1474;
  case 0x277:
    uVar8 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_12),2,CONCAT22(uVar6,iVar1));
    iVar4 = (int)((ulong)uVar8 >> 0x10);
    iVar1 = (int)uVar8;
    local_a = CONCAT22(iVar4,(int)local_a);
    if (iVar4 != 0 || iVar1 != 0) goto LAB_15c0_1489;
    FUN_13a8_0128((uint *)CONCAT22(unaff_SS,&local_16),9,(long)local_12,'\0',local_c);
    local_16 = FUN_15f8_a7c4((uint)local_16);
    uVar7 = FUN_14e0_035c((undefined4 *)((int)local_6 + 0xc),(int)((ulong)local_6 >> 0x10),local_16)
    ;
    goto LAB_15c0_1484;
  default:
    goto switchD_15c0_1199_caseD_278;
  case 0x27a:
    uVar8 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_12),2,CONCAT22(uVar6,iVar1));
    iVar4 = (int)((ulong)uVar8 >> 0x10);
    iVar1 = (int)uVar8;
    local_a = CONCAT22(iVar4,(int)local_a);
    if (iVar4 != 0 || iVar1 != 0) goto LAB_15c0_1489;
    FUN_13a8_0128((uint *)CONCAT22(unaff_SS,&local_16),10,(long)local_12,'\0',local_c);
    uVar2 = (uint)(local_16 != 0);
    uVar6 = 0;
LAB_15c0_1474:
    uVar7 = FUN_11f8_0984((undefined4 *)((int)local_6 + 0xc),(int)((ulong)local_6 >> 0x10),
                          CONCAT22(uVar6,uVar2));
LAB_15c0_1484:
    local_a = uVar7 & 0xffff0000;
    iVar1 = (int)uVar7;
    goto LAB_15c0_1489;
  case 0x27b:
    uVar8 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_12),2,CONCAT22(uVar6,iVar1));
    iVar4 = (int)((ulong)uVar8 >> 0x10);
    iVar1 = (int)uVar8;
    local_a = CONCAT22(iVar4,(int)local_a);
    if (iVar4 == 0 && iVar1 == 0) {
      uVar8 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_16),3,local_6);
      iVar4 = (int)((ulong)uVar8 >> 0x10);
      iVar1 = (int)uVar8;
      local_a = CONCAT22(iVar4,(int)local_a);
      if (iVar4 == 0 && iVar1 == 0) {
        FUN_13a8_0128((uint *)CONCAT22(unaff_SS,&local_16),10,(long)local_12,'\x01',local_c);
      }
    }
    goto LAB_15c0_1489;
  case 0x27c:
    local_a = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_12),2,CONCAT22(uVar6,iVar1));
    if ((int)(local_a >> 0x10) == 0 && (int)local_a == 0) {
      puVar10 = (undefined2 *)local_12;
      uVar6 = (undefined2)((ulong)local_12 >> 0x10);
      uVar2 = 0xb;
LAB_15c0_12e4:
      FUN_13a8_0128((uint *)CONCAT22(unaff_SS,&local_16),(ulong)uVar2,(long)CONCAT22(uVar6,puVar10),
                    '\0',local_c);
      local_a = FUN_11f8_0984((undefined4 *)(iVar1 + 0xc),local_6._2_2_,local_16);
    }
    break;
  case 0x27d:
    local_a = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_12),2,CONCAT22(uVar6,iVar1));
    if ((int)(local_a >> 0x10) == 0 && (int)local_a == 0) {
      puVar10 = (undefined2 *)local_12;
      uVar6 = (undefined2)((ulong)local_12 >> 0x10);
      uVar2 = 0xc;
      goto LAB_15c0_12e4;
    }
    break;
  case 0x27e:
    local_a = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_12),2,CONCAT22(uVar6,iVar1));
    if ((int)(local_a >> 0x10) == 0 && (int)local_a == 0) {
      puVar10 = (undefined2 *)local_12;
      uVar6 = (undefined2)((ulong)local_12 >> 0x10);
      uVar2 = 0xd;
      goto LAB_15c0_12e4;
    }
    break;
  case 0x27f:
    local_a = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_12),2,CONCAT22(uVar6,iVar1));
    if ((int)(local_a >> 0x10) == 0 && (int)local_a == 0) {
      puVar10 = (undefined2 *)local_12;
      uVar6 = (undefined2)((ulong)local_12 >> 0x10);
      uVar2 = 0xe;
      goto LAB_15c0_12e4;
    }
    break;
  case 0x280:
    local_a = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_12),2,CONCAT22(uVar6,iVar1));
    if ((int)(local_a >> 0x10) == 0 && (int)local_a == 0) {
      FUN_13a8_0128((uint *)CONCAT22(unaff_SS,&local_16),0xf,(long)local_12,'\0',local_c);
      local_a = FUN_14e0_03cc((undefined2 *)(iVar1 + 0xc),local_6._2_2_,local_16);
    }
  }
LAB_15c0_12d1:
  iVar1 = (int)local_a;
LAB_15c0_1489:
  *(int *)((int)puVar3 + 0x1a) = iVar1;
  *(undefined2 *)(puVar3 + 7) = local_a._2_2_;
  return;
}


