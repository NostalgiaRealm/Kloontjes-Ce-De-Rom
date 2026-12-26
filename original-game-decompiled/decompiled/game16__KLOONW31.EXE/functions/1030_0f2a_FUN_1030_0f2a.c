
/* ==== FUN_1030_0f2a @ 1030:0f2a ==== 
 * signature: undefined __cdecl16far FUN_1030_0f2a(void)
 * body: 1030:0f2a-1030:108b
 */

void __cdecl16far FUN_1030_0f2a(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char cVar6;
  int *piVar7;
  undefined2 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint *puVar14;
  int *unaff_SS;
  undefined4 uStack_5e;
  undefined1 *puStack_58;
  int in_stack_0000ffac;
  int iVar15;
  uint *puVar16;
  int *piVar17;
  undefined4 local_42;
  undefined4 local_3e [9];
  int local_1a [2];
  int local_16;
  undefined4 local_c;
  int *local_8;
  uint local_4;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_c));
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  FUN_1028_090c((int *)CONCAT22(unaff_SS,&local_8));
  FUN_1608_6fbe((int)local_c,(uint *)((ulong)local_c >> 0x10));
  piVar9 = (int *)*(undefined4 *)((int)*(undefined4 *)0x7864 + 0x18);
  puVar16 = (uint *)&UINT_1628_1608;
  puVar14 = (uint *)0x1028;
  iVar15 = 0xf73;
  cVar6 = FUN_1028_0af8(piVar9,local_8);
  if (cVar6 != '\0') {
    piVar7 = (int *)((int)DAT_1628_2592 + 0xce);
    piVar13 = local_1a;
    piVar17 = (int *)CONCAT22((uint *)&UINT_1628_1628,unaff_SS);
    for (iVar10 = 3; iVar10 != 0; iVar10 = iVar10 + -1) {
      piVar3 = piVar13;
      piVar13 = piVar13 + 2;
      piVar1 = piVar7;
      piVar7 = piVar7 + 2;
      *(undefined4 *)piVar3 = *(undefined4 *)piVar1;
    }
    *piVar13 = *piVar7;
    if (*(char *)((int)DAT_1628_2592 + 0x7e1) != '\0') {
      piVar17 = (int *)*(undefined4 *)0x4660;
      puVar12 = (undefined4 *)((int)DAT_1628_2592 + 0xbe);
      puVar11 = &uStack_5e;
      piVar9 = local_8;
      for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
        puVar4 = puVar11;
        puVar11 = puVar11 + 1;
        puVar2 = puVar12;
        puVar12 = puVar12 + 1;
        *puVar4 = *puVar2;
      }
      puVar14 = (uint *)&DAT_1628_1110;
      local_4 = FUN_1110_0c3c((undefined4 *)CONCAT22(unaff_SS,local_3e));
      if (local_4 != 0) {
        piVar7 = (int *)(local_4 * 0xe + (int)DAT_1628_2592 + 0xce);
        piVar13 = local_1a;
        piVar17 = (int *)CONCAT22((uint *)&UINT_1628_1628,unaff_SS);
        for (iVar10 = 3; iVar10 != 0; iVar10 = iVar10 + -1) {
          piVar3 = piVar13;
          piVar13 = piVar13 + 2;
          piVar1 = piVar7;
          piVar7 = piVar7 + 2;
          *(undefined4 *)piVar3 = *(undefined4 *)piVar1;
        }
        *piVar13 = *piVar7;
      }
    }
    local_42 = (undefined4 *)CONCAT22(DAT_1628_1fc0,(undefined4 *)0x4660);
    if ((*(char *)((int)*(undefined4 *)0x4660 + 0x5f12) != '\0') &&
       (*(long *)((int)*local_42 + 0x5f00) != 0)) {
      uVar5 = *(undefined4 *)*(undefined4 *)((int)*local_42 + 0x5f00);
      piVar9 = (int *)CONCAT22((int)((ulong)uVar5 >> 0x10),(int *)((int)uVar5 + 8));
      iVar15 = 0x1050;
      uVar8 = FUN_1028_0bc4(piVar9,(int)(int *)local_8,(int)((ulong)local_8 >> 0x10));
      puVar16 = puVar14;
      piVar17 = local_8;
      if ((char)uVar8 != '\0') {
        local_1a[0] = 1;
        local_16 = 0;
      }
    }
    if ((local_1a[0] == -1) && (local_16 == 0)) {
      local_1a[0] = 0;
    }
    piVar7 = (int *)&stack0xffac;
    piVar13 = local_1a;
    for (iVar10 = 3; iVar10 != 0; iVar10 = iVar10 + -1) {
      piVar3 = piVar7;
      piVar7 = piVar7 + 2;
      piVar1 = piVar13;
      piVar13 = piVar13 + 2;
      *(undefined4 *)piVar3 = *(undefined4 *)piVar1;
    }
    *piVar7 = *piVar13;
    puStack_58 = (undefined1 *)&DAT_1628_1088;
    FUN_15d0_92f4(in_stack_0000ffac,iVar15,(int)puVar16,(int)(int *)piVar9,
                  (int)((ulong)piVar9 >> 0x10),(long)piVar17);
  }
  return;
}


