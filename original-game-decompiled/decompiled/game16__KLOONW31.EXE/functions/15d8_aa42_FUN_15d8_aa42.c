
/* ==== FUN_15d8_aa42 @ 15d8:aa42 ==== 
 * signature: undefined __cdecl16far FUN_15d8_aa42(void)
 * body: 15d8:aa42-15d8:ab9b
 */

void __cdecl16far FUN_15d8_aa42(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  long *plVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  int local_1c;
  int local_10;
  
  if (DAT_1628_03e0 != (long *)0x0) {
    puVar5 = *(undefined4 **)DAT_1628_03e0;
    uVar1 = *(undefined2 *)((int)(long *)DAT_1628_03e0 + 2);
    local_1c = 0xc;
    do {
      uVar8 = (undefined2)((ulong)*(undefined4 *)*puVar5 >> 0x10);
      iVar4 = (int)*(undefined4 *)*puVar5;
      plVar6 = (long *)(iVar4 + 0x18);
      if (0 < *(long *)(iVar4 + 8)) {
        iVar7 = (int)*(long *)(iVar4 + 8);
        local_10 = *(int *)(iVar4 + 10) + -1 + (uint)(iVar7 != 0);
        do {
          if (*plVar6 != 0) {
            puVar3 = (undefined2 *)((int)*(undefined4 *)*plVar6 + 8);
            (*(code *)*puVar3)(unaff_CS,*plVar6);
          }
          plVar6 = (long *)((int)plVar6 + 0x16);
          iVar7 = iVar7 + -1;
        } while ((iVar7 != 0) || (local_10 = local_10 + -1, -1 < local_10));
      }
      unaff_CS = 0x1058;
      FUN_1058_0774((long *)*puVar5);
      puVar5 = puVar5 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    FUN_1058_0774((long *)*(undefined4 *)((int)*DAT_1628_03e0 + 0x34));
    FUN_1058_0774((long *)*(undefined4 *)((int)*DAT_1628_03e0 + 0x30));
    puVar2 = (undefined4 *)*(long *)((int)*DAT_1628_03e0 + 0x38);
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar2 + 8);
      (*(code *)*puVar3)(0x1058,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    }
    puVar2 = (undefined4 *)*(long *)((int)*DAT_1628_03e0 + 0x3c);
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar2 + 8);
      (*(code *)*puVar3)(0x1058,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    }
    puVar2 = (undefined4 *)*(long *)((int)*DAT_1628_03e0 + 0x40);
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar2 + 8);
      (*(code *)*puVar3)(0x1058,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    }
    puVar2 = (undefined4 *)*(long *)((int)*DAT_1628_03e0 + 0x44);
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar2 + 8);
      (*(code *)*puVar3)(0x1058,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    }
    FUN_1058_0774(DAT_1628_03e0);
  }
  return;
}


