
/* ==== FUN_10001e39 @ 10001e39 ==== 
 * signature: undefined __fastcall FUN_10001e39(undefined4 param_1, char param_2)
 * body: 10001e39-10001e3b
 */

void __fastcall FUN_10001e39(undefined4 param_1,char param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  code *pcVar6;
  uint *in_EAX;
  uint *puVar7;
  char *pcVar8;
  byte bVar9;
  int unaff_EBP;
  int unaff_ESI;
  bool bVar10;
  uint unaff_retaddr;
  
  uVar5 = (uint)((unaff_retaddr & 1) != 0);
  bVar10 = in_EAX < (uint *)*in_EAX || (int)in_EAX - *in_EAX < uVar5;
  puVar7 = (uint *)(((int)in_EAX - *in_EAX) - uVar5);
  pbVar1 = (byte *)(unaff_EBP + -0x56efffe5);
  bVar2 = *pbVar1;
  bVar9 = (byte)((uint)param_1 >> 8);
  bVar4 = *pbVar1 + bVar9;
  *pbVar1 = bVar4 + bVar10;
  uVar5 = (uint)(CARRY1(bVar2,bVar9) || CARRY1(bVar4,bVar10));
  pcVar8 = (char *)(((int)puVar7 - *puVar7) - uVar5);
  *(char *)(unaff_ESI + 0x1b) =
       *(char *)(unaff_ESI + 0x1b) + (char)pcVar8 +
       (puVar7 < (uint *)*puVar7 || (int)puVar7 - *puVar7 < uVar5);
  cVar3 = *pcVar8;
  *pcVar8 = *pcVar8 + param_2;
  pcVar6 = (code *)swi(4);
  if (SCARRY1(cVar3,param_2)) {
    (*pcVar6)();
  }
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}


