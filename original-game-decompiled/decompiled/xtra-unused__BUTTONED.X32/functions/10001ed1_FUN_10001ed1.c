
/* ==== FUN_10001ed1 @ 10001ed1 ==== 
 * signature: undefined __fastcall FUN_10001ed1(undefined4 param_1, byte param_2)
 * body: 10001ed1-10001ed3
 */

void __fastcall FUN_10001ed1(undefined4 param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  byte *in_EAX;
  char *pcVar4;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  char in_CF;
  
  *unaff_ESI = *unaff_ESI;
  pcVar4 = (char *)((int)unaff_ESI + unaff_EBX + 0x1ec11000);
  *pcVar4 = *pcVar4 + (char)((uint)unaff_EBX >> 8) + in_CF;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  *unaff_ESI = *unaff_ESI;
  bVar2 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  *unaff_ESI = *unaff_ESI;
  pcVar4 = (char *)CONCAT31((int3)((uint)param_1 >> 8),
                            (char)param_1 + (char)in_EAX * '\x02' + CARRY1(bVar1,param_2) +
                            CARRY1(bVar2,param_2));
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *pcVar4 = *pcVar4 + (char)in_EAX;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


