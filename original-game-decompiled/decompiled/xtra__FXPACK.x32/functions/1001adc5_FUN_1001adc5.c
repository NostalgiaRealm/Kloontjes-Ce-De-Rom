
/* ==== FUN_1001adc5 @ 1001adc5 ==== 
 * signature: undefined __fastcall FUN_1001adc5(char param_1, uint param_2)
 * body: 1001adc5-1001adc7
 */

void __fastcall FUN_1001adc5(char param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  code *pcVar3;
  uint *puVar4;
  undefined4 in_EAX;
  int iVar5;
  int unaff_EBP;
  int unaff_ESI;
  
  puVar4 = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),*(undefined1 *)(unaff_ESI + 1));
  uVar1 = *puVar4;
  *puVar4 = *puVar4 + param_2;
  *(char *)puVar4 = (char)*puVar4 + param_1 + CARRY4(uVar1,param_2);
  piVar2 = *(int **)(unaff_ESI + 2);
  *piVar2 = *piVar2 + param_2;
  *(int *)(unaff_EBP + 0x4001001) = *(int *)(unaff_EBP + 0x4001001) - unaff_EBP;
  iVar5 = CONCAT31((int3)((uint)piVar2 >> 8),(char)piVar2 + '\f');
  *(int *)(&stack0x00000000 + iVar5) = *(int *)(&stack0x00000000 + iVar5) + iVar5;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


