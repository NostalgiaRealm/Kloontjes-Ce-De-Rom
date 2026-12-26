
/* ==== FUN_1218_06e4 @ 1218:06e4 ==== 
 * signature: undefined __stdcall16far FUN_1218_06e4(undefined2 * param_1)
 * body: 1218:06e4-1218:08c3
 */

void __stdcall16far FUN_1218_06e4(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  char *pcVar10;
  long in_stack_0000f404;
  long in_stack_0000f408;
  long in_stack_0000f40c;
  uint *puVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  int *piVar14;
  undefined2 uVar15;
  int iVar16;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  *(undefined4 *)(puVar5 + 2) = 0x14;
  *param_1 = 0x14;
  puVar5[1] = 0;
  puVar5[0x2f8d] = 0;
  FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(uVar9,puVar5 + 6000));
  *(undefined1 *)(puVar5 + 0x1772) = 0x1e;
  FUN_1068_013c(*(undefined4 *)((int)DAT_1628_2592 + 0x5e),
                (undefined4 *)CONCAT22(uVar9,puVar5 + 6000));
  FUN_1120_0bea(0xbd0,(undefined2 *)CONCAT22(uVar9,puVar5 + 0x7d4));
  puVar8 = (undefined4 *)(puVar5 + 0x177c);
  puVar7 = (undefined4 *)&stack0xf404;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  FUN_1600_24dc((char *)CONCAT22(uVar9,puVar5 + 0x17a4),(byte)in_stack_0000f404);
  FUN_1120_0bea(0xbd0,(undefined2 *)CONCAT22(uVar9,puVar5 + 0xc));
  puVar8 = (undefined4 *)(puVar5 + 0x177c);
  puVar7 = (undefined4 *)&stack0xf404;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  pcVar10 = (char *)CONCAT22(uVar9,puVar5 + 0x17a4);
  FUN_1600_24dc(pcVar10,(byte)in_stack_0000f404);
  uVar3 = FUN_1030_0044((int)puVar5,uVar9);
  if ((char)uVar3 == '\0') {
    iVar16 = 0;
    piVar14 = (int *)*(int **)(puVar5 + 4);
    uVar15 = (undefined2)((ulong)*(int **)(puVar5 + 4) >> 0x10);
    puVar8 = (undefined4 *)(puVar5 + 0xc);
    puVar11 = (uint *)CONCAT22(uVar9,puVar5 + 2);
    puVar6 = (undefined4 *)&stack0xf400;
    puVar7 = (undefined4 *)(puVar5 + 0x177c);
    puVar12 = puVar8;
    uVar13 = uVar9;
    for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar2 = *puVar1;
    }
    FUN_1028_074e((char *)CONCAT22(uVar9,puVar5 + 0x17a4),(long)pcVar10,in_stack_0000f404,
                  in_stack_0000f408,in_stack_0000f40c,puVar11,(undefined4 *)CONCAT22(uVar13,puVar12)
                  ,(int *)CONCAT22(uVar15,piVar14),iVar16);
    puVar7 = (undefined4 *)(puVar5 + 0x7d4);
    for (iVar4 = 0x2f4; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar2 = *puVar1;
    }
    if (*(char *)(puVar5 + 0x7e3) == -10) {
      puVar5[0x2f8f] = puVar5[0x7e2];
    }
    puVar8 = (undefined4 *)(puVar5 + 0x810);
    if (*(char *)(puVar5 + 0x812) != '\0') {
      puVar7 = (undefined4 *)(puVar5 + 6000);
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar2 = *puVar1;
      }
    }
    puVar5[0x2f8d] = 1;
  }
  *(undefined1 *)((int)puVar5 + 0x5f33) = 0;
  *(undefined4 *)(puVar5 + 10) = *(undefined4 *)(puVar5 + 2);
  return;
}


