
/* ==== FUN_1378_0dd8 @ 1378:0dd8 ==== 
 * signature: undefined __stdcall16far FUN_1378_0dd8(int param_1, undefined4 * param_2, int param_3, ulong * param_4, int param_5, long param_6, byte * param_7)
 * body: 1378:0dd8-1378:1243
 */

/* WARNING: Removing unreachable block (ram,0x13780fef) */

void __stdcall16far
FUN_1378_0dd8(int param_1,undefined4 *param_2,int param_3,ulong *param_4,int param_5,long param_6,
             byte *param_7)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  byte *pbVar11;
  ulong *puVar12;
  uint uVar13;
  long local_2c;
  long *local_28;
  long *local_24;
  int local_20;
  int local_1e;
  ulong *local_1c;
  int iStack_1a;
  long *local_18;
  long local_14;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  long *local_6;
  uint local_4;
  
  if ((param_5 != 0 || param_4 != (ulong *)0x0) && (*param_4 != 0)) {
    local_4 = *(int *)((int)*param_4 + 0x42);
    uVar13 = (uint)((ulong)param_7 >> 0x10);
    if (local_4 == 0) {
      if ((*(long *)((int)*param_4 + 0x3e) != 0) &&
         (*(long *)*(undefined4 *)((int)*param_4 + 0x3e) != 0)) {
        FUN_10a0_03e6(1,(int *)CONCAT22(param_5,param_4));
        FUN_10a0_01d2((undefined1 *)0x0,1,(ulong *)CONCAT22(param_5,param_4));
        FUN_1160_001c((long **)CONCAT22(unaff_SS,&local_28),(long **)CONCAT22(unaff_SS,&local_24),
                      (int *)CONCAT22(param_5,param_4));
        if (param_1 != 0) {
          FUN_10a8_0b44((undefined *)0x88a,0x1350,0,(long *)CONCAT22(param_5,param_4));
        }
        if ((*(int *)((int)*param_4 + 0x3c) < 0) || (32000 < *(int *)((int)*param_4 + 0x3c))) {
          puVar12 = (ulong *)*(undefined4 *)((int)*param_4 + 0x3e);
          FUN_10c0_00f4(32000,(ulong *)puVar12,(int)((ulong)puVar12 >> 0x10));
          *(undefined2 *)((int)*param_4 + 0x3c) = 32000;
        }
        if ((*(int *)((int)*param_4 + 0x20) < 0) ||
           (uVar10 = (undefined2)(*param_4 >> 0x10), iVar5 = (int)*param_4,
           *(int *)(iVar5 + 0x3c) < *(int *)(iVar5 + 0x20))) {
          uVar10 = (undefined2)(*param_4 >> 0x10);
          iVar5 = (int)*param_4;
          *(undefined2 *)(iVar5 + 0x20) = *(undefined2 *)(iVar5 + 0x3c);
        }
        if ((*(int *)((int)*param_4 + 0x22) < 0) ||
           (uVar10 = (undefined2)(*param_4 >> 0x10), iVar5 = (int)*param_4,
           *(int *)(iVar5 + 0x3c) < *(int *)(iVar5 + 0x22))) {
          uVar10 = (undefined2)(*param_4 >> 0x10);
          iVar5 = (int)*param_4;
          *(undefined2 *)(iVar5 + 0x22) = *(undefined2 *)(iVar5 + 0x3c);
        }
        uVar10 = (undefined2)(*param_4 >> 0x10);
        iVar5 = (int)*param_4;
        uVar1 = *(uint *)(iVar5 + 0x20);
        local_a = (ulong)(int)uVar1;
        uVar2 = *(uint *)(iVar5 + 0x22);
        local_e = (ulong)(int)uVar2;
        local_14 = param_6 + CONCAT22((((int)uVar1 >> 0xf) - ((int)uVar2 >> 0xf)) -
                                      (uint)(uVar1 < uVar2),uVar1 - uVar2);
        local_2c = (long)*(int *)(iVar5 + 0x3c);
        if (32000 < local_14 + *(int *)(iVar5 + 0x3c)) {
          local_14 = 32000 - local_2c;
          param_6 = (local_14 - local_a) + local_e;
        }
        if (0 < local_14) {
          puVar12 = (ulong *)*(undefined4 *)((int)*param_4 + 0x3e);
          FUN_10c0_00f4(local_2c + local_14,(ulong *)puVar12,(int)((ulong)puVar12 >> 0x10));
        }
        uVar10 = (undefined2)(*param_4 >> 0x10);
        iVar8 = (int)*param_4;
        piVar3 = (int *)*(undefined4 *)(iVar8 + 0x3e);
        iVar5 = *piVar3;
        local_4 = ((int *)piVar3)[1];
        FUN_1088_050a((long)*(int *)(iVar8 + 0x3c) - local_e,
                      (undefined2 *)(iVar5 + (int)local_a + (int)param_6),local_4,
                      (undefined2 *)(iVar5 + (uint)local_e),local_4);
        FUN_1088_050a(param_6,(undefined2 *)(iVar5 + (int)local_a),local_4,
                      (undefined2 *)(byte *)param_7,uVar13);
        piVar3 = (int *)((int)*param_4 + 0x3c);
        *piVar3 = *piVar3 + (int)local_14;
        if (local_14 < 0) {
          uVar10 = (undefined2)(*param_4 >> 0x10);
          iVar5 = (int)*param_4;
          puVar12 = (ulong *)*(undefined4 *)(iVar5 + 0x3e);
          FUN_10c0_00f4((long)*(int *)(iVar5 + 0x3c),(ulong *)puVar12,(int)((ulong)puVar12 >> 0x10))
          ;
        }
        puVar12 = (ulong *)FUN_1090_053a(param_4,param_5);
        iStack_1a = (int)((ulong)puVar12 >> 0x10);
        local_1c = (ulong *)puVar12;
        if (iStack_1a != 0 || local_1c != (ulong *)0x0) {
          local_10 = 1;
          local_18 = (long *)0x0;
          if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
            local_10 = 0;
            piVar6 = (int *)(int *)*param_2;
            plVar7 = (long *)(piVar6 + 1);
            local_18 = (long *)CONCAT22((int)((ulong)*param_2 >> 0x10),plVar7);
            iVar5 = *piVar6;
            if (0 < iVar5) {
              local_10 = 0;
              plVar9 = plVar7;
              do {
                local_6 = plVar7;
                if (param_6 <= *plVar9) break;
                plVar9 = plVar9 + 5;
                local_10 = local_10 + 1;
              } while (local_10 < iVar5);
            }
          }
          if (local_e != local_a) {
            FUN_1160_0aa4(CONCAT22((local_e._2_2_ - local_a._2_2_) -
                                   (uint)((uint)local_e < (uint)local_a),
                                   (uint)local_e - (uint)local_a),local_e,local_a,puVar12,
                          (ulong *)CONCAT22(param_5,param_4));
          }
          if (0 < param_6) {
            FUN_1160_0812((int *)local_18,1,param_6,local_10,local_a,
                          (ulong *)CONCAT22(iStack_1a,local_1c),(ulong *)CONCAT22(param_5,param_4));
          }
        }
        FUN_1378_238a((int)local_14,(int)((ulong)local_14 >> 0x10),(int)local_e,
                      (int)(local_e >> 0x10),(int)local_a,(int)(local_a >> 0x10),
                      (undefined2 *)local_24);
        if (param_1 == 0) {
          FUN_1150_0c2c(local_e,local_a,(long *)local_28,(int)((ulong)local_28 >> 0x10),
                        (long *)local_24,(int)((ulong)local_24 >> 0x10),
                        (ulong *)CONCAT22(param_5,param_4));
        }
        else {
          FUN_10a8_03c8(1,0,local_e,local_a,local_28,local_24,(ulong *)CONCAT22(param_5,param_4));
        }
        FUN_1158_07fa((long *)CONCAT22(unaff_SS,&local_28),(long *)&local_24,unaff_SS);
        *(undefined2 *)((int)*param_4 + 0x38) = 0;
        *(undefined4 *)((int)*param_4 + 0x34) = 0;
        uVar10 = (undefined2)(*param_4 >> 0x10);
        iVar5 = (int)*param_4;
        *(int *)(iVar5 + 0x22) = *(int *)(iVar5 + 0x20) + (int)param_6;
        if (param_1 != 0) {
          FUN_10a8_0b44((undefined *)0x88a,0x1350,1,(long *)CONCAT22(param_5,param_4));
        }
        FUN_10a0_01d2((undefined1 *)0x0,0,(ulong *)CONCAT22(param_5,param_4));
        FUN_10a0_03e6(0,(int *)CONCAT22(param_5,param_4));
      }
    }
    else {
      pbVar11 = (byte *)FUN_1138_03fc((param_6 >> 1) + param_6 + 1);
      local_6 = (long *)((ulong)pbVar11 >> 0x10);
      pbVar4 = (byte *)pbVar11;
      if (pbVar11 != (byte *)0x0) {
        iVar5 = FUN_1088_06d4(*DAT_1628_0f7e & 1,(int)param_6,pbVar4,local_6,(byte *)param_7,uVar13)
        ;
        pbVar4[iVar5] = 0;
        FUN_1358_0624((int *)CONCAT22(unaff_SS,&local_20),(int *)CONCAT22(unaff_SS,&local_1e));
        SENDMESSAGE(0x1358,pbVar4,local_6,0,0x412);
        local_20 = iVar5 + local_1e;
        SENDMESSAGE(0x1778,local_1e,local_20,1,0x401);
        FUN_1138_005a((int)pbVar4,(int)local_6);
        FUN_1378_009c(1,param_4,param_5);
        return;
      }
    }
  }
  return;
}


