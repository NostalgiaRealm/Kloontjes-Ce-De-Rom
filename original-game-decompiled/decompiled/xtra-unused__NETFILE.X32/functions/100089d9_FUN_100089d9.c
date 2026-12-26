
/* ==== FUN_100089d9 @ 100089d9 ==== 
 * signature: undefined __fastcall FUN_100089d9(int param_1, byte param_2)
 * body: 100089d9-100089db
 */

void __fastcall FUN_100089d9(int param_1,byte param_2)

{
  byte bVar1;
  code *pcVar2;
  uint in_EAX;
  byte *pbVar3;
  char unaff_BL;
  int unaff_EBP;
  
  pbVar3 = (byte *)(in_EAX + 0xc6efff77);
  *(byte **)pbVar3 = pbVar3;
  *(char *)(unaff_EBP + -0x77) = *(char *)(unaff_EBP + -0x77) + (char)pbVar3 + (in_EAX < 0x39100089)
  ;
  bVar1 = *pbVar3;
  *pbVar3 = *pbVar3 + param_2;
  *(byte **)pbVar3 = pbVar3;
  *(char *)(unaff_EBP + -0x77) = *(char *)(unaff_EBP + -0x77) + unaff_BL + CARRY1(bVar1,param_2);
  *pbVar3 = *pbVar3 + param_2;
  *(uint *)(param_1 + -0x3333f000) = *(uint *)(param_1 + -0x3333f000) | 0xcccccccc;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


