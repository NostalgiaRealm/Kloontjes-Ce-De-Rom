
/* ==== FUN_10001921 @ 10001921 ==== 
 * signature: undefined __fastcall FUN_10001921(undefined4 param_1, undefined4 param_2)
 * body: 10001921-10001923
 */

void __fastcall FUN_10001921(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  byte bVar4;
  uint *in_EAX;
  byte bVar5;
  int unaff_EBX;
  byte in_CF;
  
  uVar3 = *in_EAX;
  bVar4 = (byte)in_EAX;
  bVar5 = (byte)*in_EAX - bVar4;
  *(byte *)in_EAX = bVar5 - in_CF;
  *(byte *)((int)in_EAX + unaff_EBX) =
       *(byte *)((int)in_EAX + unaff_EBX) + (char)((uint)param_2 >> 8) +
       ((byte)uVar3 < bVar4 || bVar5 < in_CF);
  bVar5 = (byte)param_2;
  *(byte *)in_EAX = (byte)*in_EAX + bVar5;
  *(byte *)in_EAX = (byte)*in_EAX + bVar5;
  uVar3 = *in_EAX;
  *(byte *)in_EAX = (byte)*in_EAX + bVar5;
  uVar1 = (uint)CARRY1((byte)uVar3,bVar5);
  uVar3 = *in_EAX;
  *in_EAX = uVar3 - uVar1;
  *(byte *)in_EAX = (byte)*in_EAX + bVar4 + (uVar3 < uVar1);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


