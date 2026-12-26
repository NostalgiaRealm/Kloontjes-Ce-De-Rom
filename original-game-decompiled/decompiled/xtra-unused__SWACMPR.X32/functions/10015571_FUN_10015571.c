
/* ==== FUN_10015571 @ 10015571 ==== 
 * signature: undefined __fastcall FUN_10015571(int param_1, int param_2)
 * body: 10015571-10015573
 */

void __fastcall FUN_10015571(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int *in_EAX;
  uint *puVar5;
  uint uVar7;
  int unaff_EBP;
  char *unaff_EDI;
  byte in_AF;
  undefined8 uVar8;
  byte bVar4;
  int *piVar6;
  
  *in_EAX = *in_EAX + param_2;
  uVar8 = (**(code **)(param_1 + 0x10 + (int)in_EAX))(&stack0x00000000);
  puVar5 = (uint *)uVar8;
  uVar7 = (uint)((ulonglong)uVar8 >> 0x20) | *(uint *)(unaff_EBP + 1);
  *unaff_EDI = *unaff_EDI + (char)uVar7;
  uVar1 = *puVar5;
  *puVar5 = *puVar5 + uVar7;
  bVar4 = (byte)uVar8;
  cVar3 = bVar4 + (9 < (bVar4 & 0xf) | in_AF) * -6 + (0x99 < bVar4 || CARRY4(uVar1,uVar7)) * -0x60;
  piVar6 = (int *)CONCAT31((int3)((ulonglong)uVar8 >> 8),cVar3);
  *piVar6 = *piVar6 + uVar7;
  unaff_EDI[0x55] = unaff_EDI[0x55] + cVar3 + (uVar7 < *(uint *)(unaff_EBP + 1));
  *piVar6 = *piVar6 + uVar7;
  *piVar6 = *piVar6 + uVar7;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


