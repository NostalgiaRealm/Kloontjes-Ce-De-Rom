
/* ==== FUN_1430_0b40 @ 1430:0b40 ==== 
 * signature: undefined2 __cdecl16far FUN_1430_0b40(void)
 * body: 1430:0b40-1430:0b7e;1430:0b80-1430:0be6;1430:0be8-1430:0c92;1430:0c94-1430:0d78
 */

undefined2 __cdecl16far FUN_1430_0b40(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  ulong uVar12;
  undefined3 uVar13;
  int iVar14;
  int *piVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
  long in_stack_0000ffd0;
  undefined2 in_stack_0000ffd4;
  long lVar17;
  uint *puVar18;
  undefined2 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined2 uVar22;
  undefined4 local_16;
  undefined4 local_12;
  undefined1 local_d;
  long local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined4 local_6;
  
  uVar5 = DAT_1628_1c5a;
  local_12 = (long *)CONCAT22(DAT_1628_1c5a,(long *)0x45e8);
  local_c = *(long *)0x45e8;
  local_16 = (int *)CONCAT22(DAT_1628_1c5a,(int *)0x4660);
  if ((*(byte *)((int)*(undefined4 *)0x4660 + 0x5f20) & 0x60) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_14a8_0358((int)*(undefined4 *)local_16,
                          (uint)((ulong)*(undefined4 *)local_16 >> 0x10));
  }
  local_6._3_1_ = '\x01' - (iVar7 == 0);
  FUN_1030_032a();
  FUN_15c0_7f8e((undefined4 *)
                CONCAT22((int)((ulong)DAT_1628_2592 >> 0x10),
                         (undefined4 *)((int)DAT_1628_2592 + 0x1c)));
  puVar18 = (uint *)&UINT_1628_15c0;
  uVar16 = 0x1038;
  lVar17 = CONCAT22(0xbae,in_stack_0000ffd4);
  uVar8 = FUN_1038_0d44((undefined1 *)CONCAT22(unaff_SS,&local_8),
                        (undefined1 *)CONCAT22(unaff_SS,&local_d));
  uVar12 = (ulong)uVar8;
  if ((char)uVar8 != '\0') {
    local_6._3_1_ = *(char *)((int)*(undefined4 *)local_16 + 0x5f31);
    uVar16 = 0x1018;
    FUN_1018_111a('\x01');
    uVar13 = (undefined3)((ulong)local_c >> 8);
    if (*local_12 != local_c) {
      return (int)CONCAT31(uVar13,*(undefined1 *)((int)*(undefined4 *)local_16 + 0x5f31));
    }
    if ((local_6._3_1_ != '\0') && (*(char *)((int)*(undefined4 *)local_16 + 0x5f31) == '\0')) {
      local_8 = 0;
    }
    uVar12 = CONCAT31(uVar13,local_8);
    *(undefined1 *)((int)*(undefined4 *)local_16 + 0x5f31) = local_8;
    local_6._3_1_ = '\x01';
  }
  local_7 = *(undefined1 *)((int)*(undefined4 *)local_16 + 0x5f31);
  uVar12 = CONCAT31((int3)(uVar12 >> 8),local_7);
  if (local_6._3_1_ != '\0') {
    uVar6 = *(undefined4 *)local_16;
    uVar20 = (undefined1)uVar6;
    uVar21 = (undefined1)((ulong)uVar6 >> 8);
    uVar19 = 0xc34;
    FUN_1020_04b2(uVar6);
    uVar22 = 0x29;
    iVar7 = *local_16;
    uVar4 = *(undefined2 *)0x4662;
    puVar9 = (undefined4 *)(iVar7 + 0x54ca);
    puVar11 = (undefined4 *)&stack0xffd0;
    for (iVar14 = 4; iVar14 != 0; iVar14 = iVar14 + -1) {
      puVar2 = puVar11;
      puVar11 = puVar11 + 1;
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar2 = *puVar1;
    }
    uVar8 = FUN_1018_06fa(CONCAT22(uVar4,iVar7),&DAT_1620_7958,in_stack_0000ffd0,lVar17,
                          (long)CONCAT22(uVar19,puVar18),CONCAT13(uVar21,CONCAT12(uVar20,uVar16)),
                          uVar22);
    if ((*(byte *)((int)*(undefined4 *)local_16 + 0x5f20) & 0x60) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_14a8_0358((int)*(undefined4 *)local_16,
                             (uint)((ulong)*(undefined4 *)local_16 >> 0x10));
      uVar8 = uVar10;
    }
    uVar12 = (ulong)uVar8;
    if ((uVar10 != 0) &&
       ((((*(long *)((int)*(undefined4 *)local_16 + 0x550a) != 0 ||
          (*(long *)((int)*(undefined4 *)local_16 + 0x550e) != 0)) ||
         (*(long *)((int)*(undefined4 *)local_16 + 0x5512) != 0)) ||
        (uVar16 = (undefined2)((ulong)*(undefined4 *)local_16 >> 0x10),
        iVar7 = (int)*(undefined4 *)local_16,
        uVar8 = *(uint *)(iVar7 + 0x5518) | *(uint *)(iVar7 + 0x5516), uVar12 = (ulong)uVar8,
        uVar8 != 0)))) {
      local_6 = FUN_15d0_f76c(3);
      iVar7 = (int)((ulong)local_6 >> 0x10);
      piVar15 = (int *)local_6;
      if (iVar7 != 0 || piVar15 != (int *)0x0) {
        uVar16 = *(undefined2 *)0x4662;
        puVar9 = (undefined4 *)(*local_16 + 0x1f38);
        for (iVar14 = 0x3e4; iVar14 != 0; iVar14 = iVar14 + -1) {
          piVar3 = piVar15;
          piVar15 = piVar15 + 2;
          puVar1 = puVar9;
          puVar9 = puVar9 + 1;
          *(undefined4 *)piVar3 = *puVar1;
        }
        uVar5 = *(undefined2 *)0x4662;
        puVar11 = (undefined4 *)(*local_16 + 0xfa8);
        puVar9 = (undefined4 *)(*local_16 + 0x1f38);
        for (iVar7 = 0x3e4; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar2 = puVar9;
          puVar9 = puVar9 + 1;
          puVar1 = puVar11;
          puVar11 = puVar11 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1018_111a('\x01');
        if (*local_12 == local_c) {
          uVar6 = *(undefined4 *)local_16;
          puVar9 = (undefined4 *)((int)uVar6 + 0x1f38);
          piVar15 = (int *)local_6;
          for (iVar7 = 0x3e4; iVar7 != 0; iVar7 = iVar7 + -1) {
            puVar1 = puVar9;
            puVar9 = puVar9 + 1;
            piVar3 = piVar15;
            piVar15 = piVar15 + 2;
            *puVar1 = *(undefined4 *)piVar3;
          }
        }
      }
      uVar8 = FUN_15d0_f7da((int)(int *)local_6,(int)((ulong)local_6 >> 0x10),3);
      uVar12 = (ulong)uVar8;
    }
  }
  return (int)CONCAT31((int3)(uVar12 >> 8),local_7);
}


