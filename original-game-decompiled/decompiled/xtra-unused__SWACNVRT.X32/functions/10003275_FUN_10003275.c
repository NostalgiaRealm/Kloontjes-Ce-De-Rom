
/* ==== FUN_10003275 @ 10003275 ==== 
 * signature: undefined __fastcall FUN_10003275(undefined1 * param_1, int * param_2)
 * body: 10003275-10003277
 */

void __fastcall FUN_10003275(undefined1 *param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  uint *in_EAX;
  byte bVar4;
  int unaff_EBX;
  int unaff_ESI;
  
  *param_1 = *param_1;
  bVar4 = (byte)unaff_EBX;
  *(char *)(unaff_EBX + -0x2eefffcf) = *(char *)(unaff_EBX + -0x2eefffcf) + bVar4;
  *in_EAX = *in_EAX ^ (uint)in_EAX;
  pbVar1 = (byte *)((int)param_2 + unaff_ESI);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar4;
  *(char *)in_EAX = (char)*in_EAX + (char)((uint)param_1 >> 8) + CARRY1(bVar2,bVar4);
  *in_EAX = *in_EAX ^ (uint)in_EAX;
  *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
  *param_2 = (int)(*param_2 + (int)in_EAX);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


