
/* ==== FUN_1030_008e @ 1030:008e ==== 
 * signature: undefined __stdcall16far FUN_1030_008e(int param_1, undefined4 * param_2)
 * body: 1030:008e-1030:01f4;1030:01f6-1030:0328
 */

void __stdcall16far FUN_1030_008e(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  long in_stack_0000ffd4;
  long in_stack_0000ffd8;
  long in_stack_0000ffdc;
  long in_stack_0000ffe0;
  uint *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined2 uVar14;
  int iVar15;
  
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  puVar7 = (undefined4 *)param_2;
  if ((*(char *)((int)puVar7 + 0x5f2b) != '\0') || ((*(byte *)(puVar7 + 0x17c8) & 2) == 0)) {
    puVar4 = puVar7 + 0x7ce;
    puVar9 = puVar7 + 0x3ea;
    for (iVar6 = 0x3e4; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar2 = *puVar1;
    }
    if ((*(byte *)(puVar7 + 0x17c8) & 1) != 0) {
      *(byte *)(puVar7 + 0x17c8) = *(byte *)(puVar7 + 0x17c8) | 2;
    }
  }
  *param_2 = puVar7[1];
  uVar3 = FUN_1030_0044((int)puVar7,uVar10);
  if ((char)uVar3 == '\0') {
    iVar15 = 0;
    piVar13 = (int *)(int *)puVar7[2];
    uVar14 = (undefined2)((ulong)puVar7[2] >> 0x10);
    puVar4 = puVar7 + 6;
    puVar11 = (uint *)CONCAT22(uVar10,puVar7 + 1);
    puVar8 = (undefined4 *)&stack0xffd4;
    puVar9 = puVar7 + 0xbbe;
    puVar12 = puVar4;
    uVar5 = uVar10;
    for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar2 = *puVar1;
    }
    FUN_1028_074e((char *)CONCAT22(uVar10,puVar7 + 0xbd2),in_stack_0000ffd4,in_stack_0000ffd8,
                  in_stack_0000ffdc,in_stack_0000ffe0,puVar11,(undefined4 *)CONCAT22(uVar5,puVar12),
                  (int *)CONCAT22(uVar14,piVar13),iVar15);
    puVar9 = puVar7 + 0x3ea;
    for (iVar6 = 0x2f4; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar9;
      puVar9 = puVar9 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    if (*(char *)((int)puVar7 + 0xfc6) == -10) {
      *(undefined2 *)((int)puVar7 + 0x5f1e) = *(undefined2 *)(puVar7 + 0x3f1);
    }
    puVar4 = puVar7 + 0x408;
    if (*(char *)(puVar7 + 0x409) != '\0') {
      puVar9 = puVar7 + 3000;
      for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar9;
        puVar9 = puVar9 + 1;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar1;
      }
    }
    if (*(char *)&DAT_1628_2728 != '\0') {
      if (DAT_1620_784e != '\0') {
        FUN_14a0_0752();
      }
      *(undefined1 *)&DAT_1628_2728 = 0;
    }
    if (*(char *)((int)puVar7 + 0x5f2f) != '\0') {
      *(byte *)((int)puVar7 + 0x1039) = *(byte *)((int)puVar7 + 0x1039) & 0xbf;
    }
  }
  else {
    if (param_1 == 0) {
      FUN_1120_0bea(0xbd0,(undefined2 *)CONCAT22(uVar10,puVar7 + 6));
      puVar4 = puVar7 + 0x3ea;
      uVar3 = 0xbd0;
      uVar5 = uVar10;
    }
    else {
      if (param_1 != 1) goto LAB_1030_0305;
      FUN_1120_0bea(0x18,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)0x4660 + 0x18)));
      FUN_1120_0bea(0x18,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)0x4660 + 0x30)));
      FUN_1120_0bea(0x18,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)0x4660 + 0x48)));
      FUN_1120_0bea(0x18,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)0x4660 + 0x78)));
      FUN_1120_0bea(0x18,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)0x4660 + 0x60)));
      FUN_1120_0bea(0x18,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)0x4660 + 0x90)));
      FUN_1120_0bea(0x18,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)0x4660 + 0xfa8)));
      FUN_1120_0bea(0x18,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)0x4660 + 0xfc0)));
      FUN_1120_0bea(0x18,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)0x4660 + 0xfd8)));
      FUN_1120_0bea(0x18,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)0x4660 + 0x1008)));
      FUN_1120_0bea(0x18,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)0x4660 + 0xff0)));
      uVar5 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
      puVar4 = (undefined4 *)((int)*(undefined4 *)0x4660 + 0x1020);
      uVar3 = 0x18;
    }
    FUN_1120_0bea((ulong)uVar3,(undefined2 *)CONCAT22(uVar5,puVar4));
  }
LAB_1030_0305:
  *(int *)((int)puVar7 + 0x5f1a) = *(int *)((int)puVar7 + 0x5f1a) + 1;
  puVar7[5] = puVar7[1];
  *(undefined1 *)((int)puVar7 + 0x5f2f) = 0;
  *(byte *)((int)puVar7 + 0x5f21) = *(byte *)((int)puVar7 + 0x5f21) | 1;
  return;
}


