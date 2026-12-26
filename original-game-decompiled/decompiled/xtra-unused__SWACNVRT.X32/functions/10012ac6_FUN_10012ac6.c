
/* ==== FUN_10012ac6 @ 10012ac6 ==== 
 * signature: undefined __fastcall FUN_10012ac6(byte * param_1, uint param_2)
 * body: 10012ac6-10012ac7
 */

void __fastcall FUN_10012ac6(byte *param_1,uint param_2)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  code *pcVar6;
  uint *puVar7;
  char unaff_BL;
  int unaff_EBP;
  
  puVar7 = (uint *)in(0x27);
  uVar3 = *puVar7;
  *puVar7 = *puVar7 + param_2;
  uVar5 = *puVar7;
  *puVar7 = *puVar7 + param_2;
  bVar2 = *param_1;
  *param_1 = *param_1 - (byte)puVar7;
  *(char *)puVar7 = (char)*puVar7 + (char)((uint)puVar7 >> 8) + (bVar2 < (byte)puVar7);
  puVar4 = *(uint **)param_1;
  *(int *)param_1 = *(int *)param_1 - (int)puVar7;
  pcVar1 = (char *)(((unaff_EBP - uVar5) - (uint)CARRY4(uVar3,param_2)) + -0x33effed7);
  *pcVar1 = *pcVar1 + unaff_BL + (puVar4 < puVar7);
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}


