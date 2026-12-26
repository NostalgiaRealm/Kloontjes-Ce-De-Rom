
/* ==== FUN_1001c8c1 @ 1001c8c1 ==== 
 * signature: undefined __fastcall FUN_1001c8c1(uint param_1, uint param_2)
 * body: 1001c8c1-1001c8c3
 */

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_1001c8c1(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  code *pcVar4;
  uint *in_EAX;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 **ppuVar8;
  undefined4 *unaff_EBP;
  undefined4 *apuStack_30bb [1026];
  undefined4 *puStack_20b2;
  undefined4 *apuStack_2072 [1026];
  undefined4 *puStack_1069;
  undefined1 *apuStack_1061 [1026];
  undefined1 *puStack_58;
  undefined4 uStack_8;
  undefined4 *puVar7;
  
  uVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  piVar5 = (int *)((int)in_EAX + (-(uint)CARRY4(uVar1,param_2) - (param_1 | (uint)in_EAX)));
  *piVar5 = *piVar5 + param_2;
  puStack_58 = &stack0xfffffffc;
  puVar6 = (undefined4 *)&stack0xfffffffc;
  apuStack_1061[1] = &stack0xfffffffc;
  puVar7 = (undefined4 *)&stack0xfffffffc;
  cVar3 = '\x14';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar6 = puVar6 + -1;
    *puVar6 = *unaff_EBP;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  puStack_1069 = apuStack_1061 + 1;
  puVar6 = apuStack_1061 + 1;
  apuStack_2072[1] = apuStack_1061 + 1;
  puVar2 = apuStack_1061 + 1;
  cVar3 = '\x02';
  do {
    puVar7 = puVar7 + -1;
    puVar6 = puVar6 + -1;
    *puVar6 = *puVar7;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  puStack_20b2 = apuStack_2072 + 1;
  puVar6 = apuStack_2072 + 1;
  apuStack_30bb[1] = apuStack_2072 + 1;
  puVar7 = apuStack_2072 + 1;
  cVar3 = '\x10';
  do {
    puVar2 = puVar2 + -1;
    puVar6 = puVar6 + -1;
    *puVar6 = *puVar2;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  ppuVar8 = apuStack_30bb + 1;
  cVar3 = '\v';
  do {
    puVar7 = puVar7 + -1;
    ppuVar8 = ppuVar8 + -1;
    *ppuVar8 = (undefined4 *)*puVar7;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


