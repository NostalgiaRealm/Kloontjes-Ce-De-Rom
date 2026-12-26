
/* ==== FUN_1000248d @ 1000248d ==== 
 * signature: undefined __fastcall FUN_1000248d(char param_1, char * param_2)
 * body: 1000248d-1000248f
 */

void __fastcall FUN_1000248d(char param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint3 uVar4;
  int in_EAX;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  char unaff_BH;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  
  uVar4 = CONCAT21((short)((uint)in_EAX >> 0x10),(byte)((uint)in_EAX >> 8) ^ *(byte *)(in_EAX * 2));
  *param_2 = *param_2 + unaff_BH;
  pcVar5 = (char *)((uint)uVar4 << 8);
  param_2[0x24] = param_2[0x24];
  *pcVar5 = *pcVar5 + (char)param_2;
  pcVar7 = param_2 + -1;
  param_2[0x100023] = param_2[0x100023] + param_1;
  uVar2 = in((short)pcVar7);
  *unaff_EDI = uVar2;
  pcVar5 = (char *)((uint)uVar4 << 8);
  *(char *)(unaff_EBP + 0x24) = *(char *)(unaff_EBP + 0x24) + (char)((uint)pcVar7 >> 8);
  cVar1 = *pcVar5;
  cVar6 = (char)pcVar7;
  *pcVar5 = *pcVar5 + cVar6;
  if (SCARRY1(cVar1,cVar6) != *pcVar5 < '\0') {
    *pcVar5 = *pcVar5 + cVar6;
    param_2[0x100023] = param_2[0x100023] + param_1;
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


