
/* ==== FUN_100054d9 @ 100054d9 ==== 
 * signature: undefined __fastcall FUN_100054d9(undefined4 param_1, undefined4 param_2)
 * body: 100054d9-100054db
 */

void __fastcall FUN_100054d9(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  code *pcVar3;
  byte *in_EAX;
  uint uVar4;
  byte bVar6;
  ushort *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  byte in_AF;
  char *pcVar5;
  
  bVar1 = *in_EAX;
  bVar6 = (byte)param_2;
  *in_EAX = *in_EAX + bVar6;
  sVar2 = ((ushort)param_2 & 3) - (*unaff_EBX & 3);
  *unaff_EBX = *unaff_EBX + (ushort)(0 < sVar2) * sVar2;
  *(char *)(unaff_EBP + 0x53) =
       *(char *)(unaff_EBP + 0x53) + (char)((uint)param_2 >> 8) + CARRY1(bVar1,bVar6);
  *in_EAX = *in_EAX + bVar6;
  pcVar5 = (char *)*unaff_ESI;
  *pcVar5 = *pcVar5 + bVar6;
  bVar1 = 9 < ((byte)pcVar5 & 0xf) | in_AF;
  uVar4 = CONCAT31((int3)((uint)pcVar5 >> 8),(byte)pcVar5 + bVar1 * -6) & 0xffffff0f;
  pcVar5 = (char *)CONCAT22((short)(uVar4 >> 0x10),
                            CONCAT11((char)((uint)pcVar5 >> 8) - bVar1,(char)uVar4));
  *pcVar5 = *pcVar5 + bVar6;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


