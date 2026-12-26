
/* ==== FUN_15e8_678c @ 15e8:678c ==== 
 * signature: undefined __cdecl16far FUN_15e8_678c(void)
 * body: 15e8:678c-15e8:6969
 */

void __cdecl16far FUN_15e8_678c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  ulong uVar11;
  undefined4 local_a;
  
  if (*(int *)0xbc28 == 0) {
    uVar11 = FUN_11d0_01d4((undefined4 *)(undefined4 *)*(undefined4 *)0xbc88,
                           (int)((ulong)*(undefined4 *)0xbc88 >> 0x10));
    uVar10 = DAT_1628_1d60;
    *(undefined2 *)0xbc56 = (int)uVar11;
    *(undefined2 *)0xbc58 = (int)(uVar11 >> 0x10);
    uVar5 = DAT_1628_1d60;
    local_a = (undefined4 *)CONCAT22(uVar10,(undefined4 *)0xbc30);
    *(undefined4 *)0xbc5a = *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0xbc30 + 8);
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)0xbc88);
    FUN_15e8_9a10(uVar11,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)0xbc88 >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xbc88 + 0x12)),
                  (int *)(int *)*local_a,(int)((ulong)*local_a >> 0x10));
    FUN_1010_0404();
    uVar10 = DAT_1628_1d60;
    piVar3 = (int *)*local_a;
    uVar4 = *(undefined4 *)piVar3;
    *(undefined4 *)0xbc60 = *(undefined4 *)((int)uVar4 + 8);
    FUN_15e8_9a58(*(int *)0xbc5e,(undefined4 *)*(undefined4 *)0xbc7c,piVar3);
    uVar10 = DAT_1628_1d60;
    piVar3 = (int *)*local_a;
    uVar4 = *(undefined4 *)piVar3;
    *(undefined4 *)0xbc66 = *(undefined4 *)((int)uVar4 + 8);
    FUN_15e8_9a58(*(int *)0xbc64,(undefined4 *)*(undefined4 *)0xbc80,piVar3);
    uVar10 = DAT_1628_1d60;
    piVar3 = (int *)*local_a;
    uVar4 = *(undefined4 *)piVar3;
    *(undefined4 *)0xbc6c = *(undefined4 *)((int)uVar4 + 8);
    FUN_15e8_9a58(*(int *)0xbc6a,(undefined4 *)*(undefined4 *)0xbc84,piVar3);
    uVar11 = FUN_11d0_01d4((undefined4 *)(undefined4 *)*(undefined4 *)0xbc8c,
                           (int)((ulong)*(undefined4 *)0xbc8c >> 0x10));
    *(undefined2 *)0xbc76 = (int)uVar11;
    uVar10 = DAT_1628_1d60;
    *(undefined4 *)0xbc78 = *(undefined4 *)((int)*(undefined4 *)*local_a + 8);
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)0xbc8c);
    FUN_15e8_9a10(uVar11,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)0xbc8c >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xbc8c + 0x12)),
                  (int *)(int *)*local_a,(int)((ulong)*local_a >> 0x10));
    FUN_1010_0404();
    FUN_1158_0098((long)*(int *)0xbc50,(undefined4 *)(undefined4 *)*(undefined4 *)0xbc38,
                  (int)((ulong)*(undefined4 *)0xbc38 >> 0x10));
    cVar6 = FUN_15e8_97b0();
    if (cVar6 != '\0') {
      uVar10 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbc38 >> 0x10);
      puVar9 = (undefined4 *)
               ((int)*(undefined4 *)*(undefined4 *)0xbc38 + *(int *)0xbc50 * 0x2a + 0x14);
      puVar8 = (undefined4 *)0xbc52;
      for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar2 = puVar9;
        puVar9 = puVar9 + 1;
        puVar1 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar9 = *(undefined2 *)puVar8;
    }
  }
  return;
}


