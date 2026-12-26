
/* ==== FUN_100138fa @ 100138fa ==== 
 * signature: undefined __fastcall FUN_100138fa(uint * param_1, int param_2)
 * body: 100138fa-100138fb
 */

void __fastcall FUN_100138fa(uint *param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  code *pcVar3;
  int *in_EAX;
  char *pcVar4;
  int *piVar5;
  undefined3 uVar8;
  uint uVar6;
  int iVar7;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  byte in_AF;
  
  *in_EAX = *in_EAX + param_2;
  *unaff_EDI = *unaff_ESI;
  pcVar4 = (char *)((uint)in_EAX ^ *param_1);
  *pcVar4 = *pcVar4 + (char)param_2;
  piVar5 = (int *)((uint)pcVar4 ^ 1);
  *(char *)(unaff_ESI + 0xe) = *(char *)(unaff_ESI + 0xe) + (char)param_2;
  *piVar5 = *piVar5 + param_2;
  uVar8 = (undefined3)((uint)pcVar4 >> 8);
  piVar5 = (int *)(CONCAT31(uVar8,(char)piVar5) ^ 1);
  pcVar1 = (char *)((int)unaff_ESI + unaff_EBP + 0x35ed1005);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *piVar5 = *piVar5 + param_2;
  *piVar5 = *piVar5 + param_2;
  *(byte *)((int)unaff_ESI + 3) = *(byte *)((int)unaff_ESI + 3) ^ 1;
  *(char *)(unaff_EBX + -0x7aeffeca) =
       *(char *)(unaff_EBX + -0x7aeffeca) + (char)((uint)param_2 >> 8);
  bVar2 = 9 < ((byte)piVar5 & 0xf) | in_AF;
  uVar6 = CONCAT31(uVar8,(byte)piVar5 + bVar2 * '\x06') & 0xffffff0f;
  piVar5 = (int *)CONCAT22((short)(uVar6 >> 0x10),
                           CONCAT11((char)((uint)pcVar4 >> 8) + bVar2,(char)uVar6));
  *piVar5 = *piVar5 + param_2;
  iVar7 = (int)piVar5 + 1;
  bVar2 = 9 < ((byte)iVar7 & 0xf) | bVar2;
  uVar6 = CONCAT31((int3)((uint)iVar7 >> 8),(byte)iVar7 + bVar2 * '\x06') & 0xffffff0f;
  piVar5 = (int *)CONCAT22((short)(uVar6 >> 0x10),
                           CONCAT11((char)((uint)iVar7 >> 8) + bVar2,(char)uVar6));
  *piVar5 = *piVar5 + param_2;
  pcVar3 = (code *)swi(1);
  (*pcVar3)();
  return;
}


