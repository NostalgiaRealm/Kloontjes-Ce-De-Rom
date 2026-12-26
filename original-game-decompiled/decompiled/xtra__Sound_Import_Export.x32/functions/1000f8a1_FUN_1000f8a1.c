
/* ==== FUN_1000f8a1 @ 1000f8a1 ==== 
 * signature: undefined __fastcall FUN_1000f8a1(undefined4 param_1, undefined2 param_2)
 * body: 1000f8a1-1000f8a3
 */

void __fastcall FUN_1000f8a1(undefined4 param_1,undefined2 param_2)

{
  byte bVar1;
  code *pcVar2;
  byte *in_EAX;
  byte bVar3;
  
  bVar1 = *in_EAX;
  bVar3 = (byte)param_2;
  *in_EAX = *in_EAX + bVar3;
  *in_EAX = *in_EAX + bVar3;
  *in_EAX = *in_EAX + bVar3;
  out(CONCAT11(((char)((ushort)param_2 >> 8) - bVar3) - CARRY1(bVar1,bVar3),bVar3),(char)in_EAX);
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}


