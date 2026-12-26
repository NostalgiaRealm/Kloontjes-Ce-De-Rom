
/* ==== FUN_10005e86 @ 10005e86 ==== 
 * signature: undefined __fastcall FUN_10005e86(char param_1, int param_2, uint * param_3)
 * body: 10005e86-10005e87
 */

void __fastcall FUN_10005e86(char param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  code *pcVar4;
  byte *in_EAX;
  byte bVar5;
  uint unaff_EBX;
  byte *unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  uint uVar3;
  
  *(char *)(param_2 + 0x5d) = *(char *)(param_2 + 0x5d) + param_1 + ((byte)unaff_EBX < *unaff_EBP);
  bVar5 = (byte)param_2;
  *in_EAX = *in_EAX + bVar5;
  *unaff_EDI = *unaff_ESI;
  *in_EAX = *in_EAX + bVar5;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + bVar5;
  uVar2 = *param_3;
  uVar3 = *param_3;
  *param_3 = (uVar3 - unaff_EBX) - (uint)CARRY1(bVar1,bVar5);
  *in_EAX = *in_EAX + (byte)unaff_EBX +
            (uVar2 < unaff_EBX || uVar3 - unaff_EBX < (uint)CARRY1(bVar1,bVar5));
  *in_EAX = *in_EAX + bVar5;
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


