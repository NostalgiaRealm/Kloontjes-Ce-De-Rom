
/* ==== FUN_15e0_7ce8 @ 15e0:7ce8 ==== 
 * signature: undefined __stdcall16far FUN_15e0_7ce8(int * param_1, undefined2 param_2, undefined4 param_3)
 * body: 15e0:7ce8-15e0:7e86;15e0:7e88-15e0:7e98;15e0:7e9a-15e0:7f72
 */

void __stdcall16far FUN_15e0_7ce8(int *param_1,undefined2 param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  byte bVar8;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  ulong uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  undefined4 local_26;
  int local_1a;
  int iStack_18;
  uint local_12;
  undefined4 local_e;
  undefined4 local_6;
  
  iVar10 = 0;
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  iVar9 = (int)param_3;
  *(undefined1 *)(iVar9 + 0x1e) = 0;
  piVar1 = (int *)*DAT_1628_2592;
  uVar13 = FUN_1068_03d0(*(undefined4 *)
                          (*(int *)(*param_1 * 0x18 + *piVar1 + 8) * 0x168 + *DAT_1628_0bea + -0x150
                          ));
  bVar8 = (byte)((uVar13 & 0xffff) >> 8);
  local_e = CONCAT22((int)(uVar13 >> 0x10) + (uint)(0xfd < bVar8),
                     CONCAT11(bVar8 + 2,(char)(uVar13 & 0xffff)));
  iStack_18 = (int)((ulong)*(undefined4 *)(param_1 + 1) >> 0x10);
  local_1a = (int)*(undefined4 *)(param_1 + 1);
  puVar3 = (undefined4 *)FUN_1498_0656((undefined2 *)&local_6,CONCAT22(iStack_18 + -1,local_1a));
  uVar15 = *puVar3;
  iVar5 = *(int *)((int)puVar3 + 2);
  while (iVar5 != 0) {
    local_1a = (int)uVar15;
    if ((param_1[3] <= local_1a) &&
       ((param_1[3] != local_1a ||
        (iStack_18 = (int)((ulong)uVar15 >> 0x10), param_1[4] < iStack_18)))) break;
    if (((char)param_1[9] == '\0') ||
       (*(char *)((int)*(undefined4 *)*DAT_1628_2592 + local_1a * 0x18 + 0x10) == '\0')) {
      iVar4 = FUN_1010_0052(uVar15);
      local_6 = CONCAT22(iVar5,iVar4);
      if (*(char *)(iVar4 + 0xe) != '\0') {
        iVar10 = iVar10 + 1;
        iVar5 = FUN_1050_0082(1,iVar4,iVar5);
        if (iVar5 == 0) {
          uVar14 = FUN_1040_06dc(0,0,0x18,uVar15);
          iVar5 = (int)((ulong)uVar14 >> 0x10);
          uVar6 = (uint)uVar14;
        }
        else {
          local_12 = 1;
          uVar12 = (undefined2)((ulong)local_6 >> 0x10);
          iVar5 = (int)local_6;
          if (*(int *)(iVar5 + 0x1c) < 0) {
            *(undefined1 *)(iVar9 + 0x1e) = 1;
            local_12 = (uint)*(byte *)(iVar5 + 0x33);
            local_e = local_e + 0x32;
          }
          local_26 = (int *)CONCAT22(uVar12,(int *)(iVar5 + 0x1e));
          uVar6 = FUN_1218_08c4(local_12,(int *)CONCAT22(uVar12,(int *)(iVar5 + 0x1e)));
          uVar12 = (undefined2)((ulong)local_6 >> 0x10);
          iVar5 = *(int *)((int)local_6 + 0x22) - *local_26;
          cVar16 = (char)(iVar5 >> 0xf);
          lVar7 = CONCAT13(cVar16,CONCAT12(cVar16,iVar5)) * (long)(int)uVar6;
          local_e = local_e + lVar7;
          bVar2 = FUN_1050_1830(5,(long)(int)*(char *)((int)local_6 + 0xf));
          if (!bVar2) goto LAB_15e0_7eb4;
          uVar12 = (undefined2)((ulong)local_6 >> 0x10);
          iVar5 = (int)local_6;
          if ((*(long *)(iVar5 + 0x10) == 0) || (*(long *)*(undefined4 *)(iVar5 + 0x10) == 0)) {
            uVar6 = (uint)(lVar7 >> 7);
            iVar5 = (int)(lVar7 >> 0x17);
          }
          else {
            uVar14 = FUN_1018_03ac(*(undefined4 *)(iVar5 + 0x10));
            iVar5 = (int)((ulong)uVar14 >> 0x10);
            uVar6 = (uint)uVar14;
          }
        }
        local_e = CONCAT22(local_e._2_2_ + iVar5 + (uint)CARRY2((uint)local_e,uVar6),
                           (uint)local_e + uVar6);
      }
    }
LAB_15e0_7eb4:
    puVar3 = (undefined4 *)FUN_1498_0656((undefined2 *)&local_6,uVar15);
    uVar15 = *puVar3;
    iVar5 = *(int *)((int)puVar3 + 2);
  }
  iVar5 = (int)*(undefined4 *)0x4660;
  if (*(long *)(iVar5 + 8) != 0) {
    uVar15 = FUN_1068_03d0(*(undefined4 *)(iVar5 + 8));
    local_e._2_2_ = (int)((ulong)local_e >> 0x10);
    local_e = CONCAT22(local_e._2_2_ + (int)((ulong)uVar15 >> 0x10) +
                       (uint)CARRY2((uint)local_e,(uint)uVar15),(uint)local_e + (uint)uVar15);
  }
  uVar12 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  puVar3 = (undefined4 *)DAT_1628_2592;
  if ((puVar3[0x10] != 0) && (*(int *)(puVar3 + 0x1fc) == 3)) {
    uVar15 = FUN_1068_03d0(puVar3[0x10]);
    local_e = CONCAT22(local_e._2_2_ + (int)((ulong)uVar15 >> 0x10) +
                       (uint)CARRY2((uint)local_e,(uint)uVar15),(uint)local_e + (uint)uVar15);
  }
  uVar12 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if (0 < *(int *)((int)(undefined4 *)DAT_1628_2592 + 0x2e)) {
    uVar15 = FUN_1068_03d0(((undefined4 *)DAT_1628_2592)[0xc]);
    uVar14 = FUN_1068_03d0(((undefined4 *)DAT_1628_2592)[0xd]);
    uVar6 = (uint)uVar14 + (uint)uVar15;
    local_e = CONCAT22(local_e._2_2_ +
                       (int)((ulong)uVar14 >> 0x10) + (int)((ulong)uVar15 >> 0x10) +
                       (uint)CARRY2((uint)uVar14,(uint)uVar15) + (uint)CARRY2((uint)local_e,uVar6),
                       (uint)local_e + uVar6);
  }
  *(long *)(iVar9 + 0x20) = local_e;
  *(int *)(iVar9 + 0x44) = iVar10;
  return;
}


