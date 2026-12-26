
/* ==== FUN_10009ada @ 10009ada ==== 
 * signature: undefined __fastcall FUN_10009ada(byte * param_1, char param_2)
 * body: 10009ada-10009adb
 */

void __fastcall FUN_10009ada(byte *param_1,char param_2)

{
  byte *pbVar1;
  char *in_EAX;
  byte bVar2;
  byte *unaff_EBX;
  char *pcVar3;
  float10 in_ST0;
  
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + -0x70;
  bVar2 = (byte)param_1;
  bRam00100090 = bRam00100090 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 |
                 bVar2 | bVar2 | bVar2 | bVar2 | bVar2;
  *param_1 = *param_1 | 0x90;
  bRam00100090 = bRam00100090 | bVar2;
  bVar2 = bVar2 + bRam00100090;
  *unaff_EBX = *unaff_EBX | 0x90;
  pbVar1 = (byte *)(CONCAT31((int3)((uint)param_1 >> 8),bVar2) + 0x100090);
  *pbVar1 = *pbVar1 | 0x90;
  bRam00100090 = bRam00100090 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2 |
                 bVar2 | bVar2 | bVar2 | bVar2;
  pcVar3 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),0x91);
  bRam06180898 = (bRam06180898 | bVar2 | bVar2 | bVar2 | bVar2 | bVar2) + 0x90;
  *(int *)(pcVar3 + -0x6e27f000) = (int)ROUND(in_ST0);
  bRam06180898 = bRam06180898 + -0x70;
  *pcVar3 = *pcVar3 + -0x70;
  return;
}


