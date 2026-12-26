
/* ==== FUN_15d8_0730 @ 15d8:0730 ==== 
 * signature: int __stdcall16far FUN_15d8_0730(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 * param_5, undefined4 param_6, uint param_7)
 * body: 15d8:0730-15d8:0788;15d8:078a-15d8:08c8;15d8:08ca-15d8:08e8;15d8:08ea-15d8:0acd
 */

int __stdcall16far
FUN_15d8_0730(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5,
             undefined4 param_6,uint param_7)

{
  int *piVar1;
  undefined2 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  long *plVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined2 local_26;
  undefined2 local_24;
  undefined4 local_22;
  undefined4 local_1e;
  undefined2 local_1a;
  int local_18;
  undefined4 local_16;
  long local_12;
  int local_c;
  undefined4 local_a;
  int local_4;
  
  local_a = (int *)0x0;
  uVar13 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  puVar10 = (undefined4 *)DAT_1628_25c2;
  iVar5 = 1;
  if (*(uint *)(puVar10 + 1) <= param_7) goto LAB_15d8_0a65;
  local_a = (int *)CONCAT22(uVar13,(int *)((int)puVar10 + param_7 * 0x114 + 6));
  puVar4 = (undefined4 *)((int)puVar10 + param_7 * 0x20 + 0x8a6);
  local_16 = (undefined4 *)CONCAT22(uVar13,(undefined4 *)local_16);
  if ((*(int *)(puVar10 + 0x26e) != 0) && (*(long *)((int)puVar10 + param_7 * 0x114 + 0xca) == 0)) {
    iVar5 = 7;
    goto LAB_15d8_0a65;
  }
  local_4 = 1;
  iVar5 = FUN_15d0_fcd0(param_6);
  if (iVar5 != 0) {
    iVar5 = local_4;
    if (param_5 == (undefined4 *)0x0) goto LAB_15d8_0a65;
    FUN_15d0_fd34(1,(int *)local_a,(int)((ulong)local_a >> 0x10));
    uVar13 = (undefined2)((ulong)local_a >> 0x10);
    ((int *)local_a)[2] = 1;
    local_12 = *(long *)((int)param_6 + 0x28) * *(long *)((int)param_6 + 0x50);
    local_26 = 1;
    local_24 = *(undefined2 *)((int)param_6 + 0x4c);
    local_22 = *(undefined4 *)((int)param_6 + 0x2c);
    local_1e = *(undefined4 *)((int)param_6 + 0x30);
    lVar8 = (*(long *)((int)param_6 + 0x44) + 7) / 8;
    iVar9 = (int)((ulong)lVar8 >> 0x10);
    local_1a = (undefined2)lVar8;
    *(double *)((int *)local_a + 0x86) = DAT_1628_1c62 / (double)*(long *)((int)param_6 + 0x2c);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    if (7 < *(long *)((int)param_6 + 0x44)) {
      local_18 = *(int *)((int)param_6 + 0x44);
      *puVar4 = 0;
      *puVar4 = param_2;
      *(undefined4 *)((int)puVar10 + param_7 * 0x20 + 0x8aa) = 0;
      *(undefined4 *)((int)puVar10 + param_7 * 0x20 + 0x8b6) = 0;
      *(undefined4 *)((int)puVar10 + param_7 * 0x20 + 0x8ba) = 0;
      *(undefined4 *)((int)puVar10 + param_7 * 0x20 + 0x8be) = 0;
      if (param_1 == 0) {
        iVar9 = -(uint)(param_7 + 1 != 0);
        *(int *)((int)puVar10 + param_7 * 0x20 + 0x8c2) = -(param_7 + 1);
        *(int *)(puVar10 + param_7 * 8 + 0x231) = iVar9;
      }
      else {
        *(int *)((int)puVar10 + param_7 * 0x20 + 0x8c2) = param_1;
        *(undefined2 *)(puVar10 + param_7 * 8 + 0x231) = 0;
      }
      local_16 = (undefined4 *)CONCAT22(local_16._2_2_,puVar4);
      iVar5 = local_4;
      if ((local_12 == 0) ||
         (puVar2 = (undefined2 *)((int)*param_5 + 0x24),
         iVar6 = (*(code *)*puVar2)((uint *)&UINT_1628_15d0,param_5,param_4), iVar5 = local_4,
         iVar9 != 0 || iVar6 != 0)) goto LAB_15d8_0a65;
      iVar5 = FUN_15d8_0184((undefined2 *)CONCAT22(unaff_SS,&local_26));
      if (iVar5 != 0) {
        puVar14 = FUN_1068_05e8(2,0x1e);
        local_c = (int)((ulong)puVar14 >> 0x10);
        if (local_c == 0 && (uint *)puVar14 == (uint *)0x0) {
LAB_15d8_08e3:
          iVar5 = 4;
        }
        else {
          puVar15 = (undefined4 *)FUN_1010_03d6((int *)0x0,0,puVar14);
          iVar5 = (int)((ulong)puVar15 >> 0x10);
          puVar10 = (undefined4 *)puVar15;
          *puVar15 = 0;
          puVar10[1] = 0;
          *(undefined2 *)(puVar10 + 2) = local_26;
          *(undefined2 *)((int)puVar10 + 10) = local_24;
          puVar10[3] = local_22;
          *(int *)(puVar10 + 4) = local_18;
          *(undefined4 *)((int)puVar10 + 0x12) = 0;
          *(undefined4 *)((int)puVar10 + 0x16) = 0;
          *(undefined4 *)((int)puVar10 + 0x1a) = 0;
          local_4 = iVar5;
          FUN_1010_0404();
          uVar13 = (undefined2)((ulong)local_a >> 0x10);
          ((int *)local_a)[0x36] = (int)(uint *)puVar14;
          ((int *)local_a)[0x37] = local_c;
          if (*(int *)((undefined4 *)DAT_1628_25c2 + 0x26e) == 0) {
            uVar7 = FUN_15d8_06c2(*(uint *)(puVar10 + 4),*(uint *)((int)puVar10 + 10),puVar10[3]);
            iVar5 = FUN_15d8_1954(param_7,CONCAT22(iVar5,uVar7));
            if (iVar5 == 0) goto LAB_15d8_08e3;
          }
          uVar7 = 0;
          if (*(int *)((int)(undefined4 *)DAT_1628_25c2 + 0x9be) != 0) {
            plVar12 = (long *)((int *)local_a + 0x38);
            local_4 = local_a._2_2_;
            do {
              plVar12[-0xb] = 0;
              lVar8 = plVar12[0x18];
              *plVar12 = lVar8;
              if (lVar8 == 0) goto LAB_15d8_08e3;
              uVar16 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*plVar12);
              *(int *)(plVar12 + 10) = (int)uVar16;
              *(undefined2 *)((int)plVar12 + 0x2a) = (int)((ulong)uVar16 >> 0x10);
              plVar12 = plVar12 + 1;
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(uint *)((int)(undefined4 *)DAT_1628_25c2 + 0x9be));
          }
          uVar13 = (undefined2)((ulong)local_a >> 0x10);
          piVar11 = (int *)local_a;
          piVar11[0x61] = local_18 + 7U >> 3;
          piVar11[0x17] = 0;
          *(undefined4 **)(piVar11 + 0x18) = param_5;
          *(undefined4 **)(piVar11 + 0x84) = local_16;
          param_5 = (undefined4 *)0x0;
          *(undefined4 *)(piVar11 + 0x1a) = param_4;
          *(long *)(piVar11 + 0x1c) = local_12;
          *(long *)(piVar11 + 0x1e) = local_12;
          piVar11[0x16] = param_3;
          (*DAT_1628_25ee)((char *)s_iTime_1628_100d + 3,0,0,param_7,*DAT_1628_25c2);
          uVar13 = (undefined2)((ulong)local_a >> 0x10);
          piVar1 = (int *)local_a + 0x66;
          piVar1[0] = 0;
          piVar1[1] = 0;
          FUN_15d8_039a(*(ulong *)((int *)local_a + 0x62),local_a);
          iVar5 = 0;
        }
        goto LAB_15d8_0a65;
      }
    }
  }
  iVar5 = 2;
LAB_15d8_0a65:
  if (iVar5 != 0) {
    if (param_5 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*param_5 + 8);
      (*(code *)*puVar2)();
    }
    uVar13 = (undefined2)((ulong)local_a >> 0x10);
    piVar11 = (int *)local_a;
    if (*(long *)(piVar11 + 0x84) != 0) {
      **(undefined4 **)(piVar11 + 0x84) = 0;
      (piVar11 + 0x84)[0] = 0;
      (piVar11 + 0x84)[1] = 0;
    }
    if (local_a != (int *)0x0) {
      FUN_15d0_fd34(1,piVar11,uVar13);
    }
    if (*(int *)((undefined4 *)DAT_1628_25c2 + 0x26e) == 0) {
      FUN_15d8_0c32(param_7);
    }
  }
  return iVar5;
}


