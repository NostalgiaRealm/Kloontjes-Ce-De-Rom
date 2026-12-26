
/* ==== FUN_10005261 @ 10005261 ==== 
 * signature: float10 __fastcall FUN_10005261(undefined4 param_1, byte param_2)
 * body: 10005261-10005263
 */

float10 __fastcall FUN_10005261(undefined4 param_1,byte param_2)

{
  byte bVar1;
  short sVar2;
  byte *in_EAX;
  byte *pbVar3;
  char *unaff_EBX;
  short *unaff_EDI;
  char in_CF;
  float10 in_ST0;
  
  sVar2 = *unaff_EDI;
  *unaff_EBX = *unaff_EBX + (char)((uint)unaff_EBX >> 8) + in_CF;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  pbVar3 = in_EAX + (0x1eefffb0 - (uint)CARRY1(bVar1,param_2));
  *pbVar3 = *pbVar3 + param_2;
  *pbVar3 = *pbVar3 + param_2;
  return in_ST0 * (float10)sVar2;
}


