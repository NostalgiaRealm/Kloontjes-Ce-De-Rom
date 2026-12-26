
/* ==== FUN_15f0_50ec @ 15f0:50ec ==== 
 * signature: undefined __stdcall16far FUN_15f0_50ec(int * param_1)
 * body: 15f0:50ec-15f0:5192
 */

void __stdcall16far FUN_15f0_50ec(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long in_stack_0000ffe6;
  long *plVar11;
  ulong *puVar12;
  long *plVar13;
  ulong local_6;
  
  plVar13 = (long *)0x20004;
  puVar12 = (ulong *)CONCAT22(unaff_SS,&local_6);
  plVar11 = (long *)CONCAT22(unaff_CS,(long *)0x5102);
  uVar3 = FUN_11c0_0bd4(puVar12,4,2);
  if ((char)uVar3 != '\0') {
    if (((long)local_6 < 1) || (*(long *)((int)*(undefined4 *)param_1 + 8) < (long)local_6)) {
      FUN_14f0_013c();
    }
    else {
      local_6 = local_6 - 1;
      uVar9 = (undefined2)((ulong)param_1 >> 0x10);
      piVar6 = (int *)param_1;
      iVar7 = piVar6[1];
      puVar4 = (undefined4 *)((int)local_6 * 0x10 + *param_1 + 0x14);
      puVar8 = (undefined4 *)&stack0xffe6;
      for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar1;
      }
      FUN_15f0_4ac2(in_stack_0000ffe6,plVar11,(long)puVar12,plVar13);
      FUN_10c8_0122(local_6,(undefined4 *)piVar6,uVar9);
      uVar10 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
      iVar7 = (int)*(undefined4 *)param_1;
      if (*(long *)(iVar7 + 8) <= *(long *)(iVar7 + 0xc) >> 1) {
        FUN_1120_082c((undefined4 *)piVar6,uVar9);
        return;
      }
    }
  }
  return;
}


