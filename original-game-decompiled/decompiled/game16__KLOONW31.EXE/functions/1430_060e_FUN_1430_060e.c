
/* ==== FUN_1430_060e @ 1430:060e ==== 
 * signature: undefined __cdecl16far FUN_1430_060e(void)
 * body: 1430:060e-1430:0642;1430:0644-1430:0800
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_1430_060e(void)

{
  int *piVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  ulong *puVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;
  ulong *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulong *puVar12;
  undefined4 *puVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  undefined4 *puVar15;
  long in_stack_0000ff8e;
  long in_stack_0000ff92;
  long in_stack_0000ff96;
  long in_stack_0000ff9a;
  undefined4 *puVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined2 uVar21;
  int iVar22;
  ulong local_4c [4];
  ulong local_3c [4];
  ulong local_2c;
  long local_28;
  long local_24;
  long local_20;
  ulong local_1c [4];
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (DAT_1628_032e == 0) {
    _DAT_1628_032a = (undefined4 *)FUN_15d0_f42c((undefined2 *)&DAT_1628_032e);
    FUN_1198_006c(*(undefined4 *)((int)*(undefined4 *)0x4660 + 8),_DAT_1628_032a);
  }
  else {
    ((undefined4 *)_DAT_1628_032a)[2] = *(undefined4 *)((int)*(undefined4 *)0x4660 + 8);
    FUN_1068_03e0(_DAT_1628_032a);
  }
  puVar11 = DAT_1628_032a;
  local_6 = (undefined4 *)CONCAT22(DAT_1628_032c,(undefined4 *)local_6);
  local_a = 0;
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_1c[3] = 0;
  if (DAT_1628_032c != 0 || DAT_1628_032a != (undefined4 *)0x0) {
    uVar6 = FUN_1610_bd10((int *)(int *)DAT_1628_032a[2],(int)((ulong)DAT_1628_032a[2] >> 0x10));
    if ((char)uVar6 == '\0') {
      uVar7 = FUN_1030_0044((int)puVar11,local_6._2_2_);
      iVar9 = 0;
      if ((char)uVar7 == '\0') {
        local_c = 0;
        local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar11);
        do {
          uVar14 = (undefined2)((ulong)local_6 >> 0x10);
          puVar10 = (undefined4 *)local_6;
          *local_6 = puVar10[1];
          iVar22 = 0;
          piVar20 = (int *)(int *)puVar10[2];
          uVar21 = (undefined2)((ulong)puVar10[2] >> 0x10);
          uVar17 = (undefined1)((ulong)local_6 >> 0x10);
          uVar18 = (undefined1)((ulong)local_6 >> 0x18);
          puVar11 = (undefined4 *)0xe980;
          puVar13 = (undefined4 *)&stack0xff8e;
          puVar16 = puVar10 + 1;
          uVar6 = uVar14;
          puVar19 = puVar10 + 6;
          for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
            puVar3 = puVar13;
            puVar13 = puVar13 + 1;
            puVar15 = puVar11;
            puVar11 = puVar11 + 1;
            *puVar3 = *puVar15;
          }
          FUN_1028_074e((char *)0x0,in_stack_0000ff8e,in_stack_0000ff92,in_stack_0000ff96,
                        in_stack_0000ff9a,(uint *)CONCAT13(uVar18,CONCAT12(uVar17,puVar16)),
                        (undefined4 *)CONCAT22(uVar6,puVar19),(int *)CONCAT22(uVar21,piVar20),iVar22
                       );
          uVar6 = (undefined2)((ulong)local_6 >> 0x10);
          ((undefined4 *)local_6)[5] = puVar10[1];
          piVar1 = (int *)((int)(undefined4 *)local_6 + 0x5f1a);
          *piVar1 = *piVar1 + 1;
          in_stack_0000ff9a = CONCAT22(0x72d,(int)in_stack_0000ff9a);
          FUN_1028_0000('\x01','\x01',(ulong *)CONCAT22(unaff_SS,&local_2c),(int)(puVar10 + 6),
                        uVar14);
          if ((((local_2c != 0) || (local_28 != 0)) || (local_24 != 0)) || (local_20 != 0)) {
            uVar6 = (undefined2)((ulong)local_6 >> 0x10);
            local_c = *(int *)((int)(undefined4 *)local_6 + 0x5f1a);
            local_a = ((undefined4 *)local_6)[1];
          }
          puVar8 = FUN_1028_01d2(local_3c,(ulong *)CONCAT22(unaff_SS,&local_2c),
                                 (ulong *)CONCAT22(unaff_SS,local_1c));
          puVar12 = local_4c;
          for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
            puVar4 = puVar12;
            puVar12 = puVar12 + 1;
            puVar2 = puVar8;
            puVar8 = puVar8 + 1;
            *puVar4 = *puVar2;
          }
          puVar12 = local_1c;
          puVar8 = local_4c;
          for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
            puVar4 = puVar12;
            puVar12 = puVar12 + 1;
            puVar2 = puVar8;
            puVar8 = puVar8 + 1;
            *puVar4 = *puVar2;
          }
          uVar7 = FUN_1030_0044((int)(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
        } while ((char)uVar7 == '\0');
        puVar11 = (undefined4 *)local_6;
        iVar9 = local_c;
      }
      if (*(int *)((int)puVar11 + 0x5f1a) != iVar9) {
        if (iVar9 == 0) {
          FUN_14b8_0000((int *)puVar11[2]);
        }
        else {
          puVar15 = (undefined4 *)FUN_1618_1e92(0,0,(int *)puVar11[2]);
          *puVar15 = local_a;
        }
        FUN_1610_bca3((int *)(int *)puVar11[2],(int)((ulong)puVar11[2] >> 0x10));
      }
    }
  }
  uVar5 = *(undefined4 *)0x4660;
  puVar8 = (ulong *)((int)uVar5 + 0x2ec8);
  puVar12 = local_1c;
  for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
    puVar4 = puVar8;
    puVar8 = puVar8 + 1;
    puVar2 = puVar12;
    puVar12 = puVar12 + 1;
    *puVar4 = *puVar2;
  }
  return;
}


