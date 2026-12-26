
/* ==== FUN_15f8_b32c @ 15f8:b32c ==== 
 * signature: undefined __cdecl16far FUN_15f8_b32c(void)
 * body: 15f8:b32c-15f8:b396;15f8:b398-15f8:b3ab
 */

void __cdecl16far FUN_15f8_b32c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uStack_4;
  
  uVar1 = *(undefined4 *)0x4660;
  iVar4 = (int)uVar1;
  if (*(char *)(iVar4 + 0xfc6) == -10) {
    FUN_10d0_007a(*(undefined2 *)(iVar4 + 0xfc4));
  }
  uStack_4 = (undefined2)((ulong)uVar1 >> 0x10);
  if (*(char *)(iVar4 + 0x1024) != '\0') {
    puVar7 = (undefined4 *)(iVar4 + 12000);
    puVar6 = (undefined4 *)(iVar4 + 0x1020);
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar3 = puVar7;
      puVar7 = puVar7 + 1;
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar3 = *puVar2;
    }
  }
  if (*(char *)(iVar4 + 0x5f34) != '\0') {
    FUN_1110_08c8(iVar4,uStack_4);
  }
  FUN_1018_129a();
  return;
}


