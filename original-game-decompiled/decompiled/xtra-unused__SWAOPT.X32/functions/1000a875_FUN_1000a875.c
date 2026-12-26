
/* ==== FUN_1000a875 @ 1000a875 ==== 
 * signature: undefined __fastcall FUN_1000a875(char * param_1, char param_2, undefined4 param_3, undefined4 param_4, int param_5, byte * param_6, int param_7, char * param_8)
 * body: 1000a875-1000a877
 */

void __fastcall
FUN_1000a875(char *param_1,char param_2,undefined4 param_3,undefined4 param_4,int param_5,
            byte *param_6,int param_7,char *param_8)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  undefined3 uVar8;
  uint *puVar7;
  char cVar9;
  int unaff_EBX;
  byte *unaff_EDI;
  byte in_CF;
  byte in_AF;
  byte *unaff_retaddr;
  char *pcVar3;
  
  bVar5 = (byte)in_EAX;
  cVar2 = bVar5 + (9 < (bVar5 & 0xf) | in_AF) * -6 + (0x99 < bVar5 | in_CF) * -0x60;
  pcVar3 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  *unaff_EDI = *unaff_EDI + (char)((uint)param_1 >> 8);
  *param_1 = *param_1 + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + -0x58) = *(char *)(unaff_EBX + -0x58) + cVar2;
  *pcVar3 = *pcVar3 + param_2;
  unaff_EDI[-0x58] = unaff_EDI[-0x58] + param_2;
  *pcVar3 = *pcVar3 + param_2;
  param_1[-0x58] = param_1[-0x58] + (char)((uint)in_EAX >> 8);
  *pcVar3 = *pcVar3 + param_2;
  *(char *)(param_5 + -0x58) = *(char *)(param_5 + -0x58) + (char)((uint)param_7 >> 8);
  cVar2 = *param_8;
  cVar9 = (char)param_6;
  *param_8 = *param_8 + cVar9;
  if (SCARRY1(cVar2,cVar9)) {
    *param_8 = *param_8 + cVar9;
    *param_6 = *param_6 + (byte)param_7;
    *(int *)param_6 = *(int *)param_6 + param_7;
    iVar6 = CONCAT31((int3)((uint)param_7 >> 8),(byte)param_7 | *param_6 | *param_6) +
            *(int *)param_6;
    uVar8 = (undefined3)((uint)iVar6 >> 8);
    bVar5 = (byte)iVar6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6
            | *param_6;
    iVar6 = CONCAT31((int3)((uint)param_8 >> 8),
                     (byte)param_8 | *param_6 | param_6[CONCAT31(uVar8,bVar5)]) + 0xa0a0a0a;
    pbVar4 = (byte *)CONCAT31((int3)((uint)iVar6 >> 8),(byte)iVar6 | *unaff_retaddr | *unaff_EDI);
    bVar5 = bVar5 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 |
            *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 |
            *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 |
            *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6;
    *pbVar4 = *pbVar4 | bVar5;
    puVar7 = (uint *)CONCAT31(uVar8,bVar5 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6 |
                                    *param_6 | *param_6 | *param_6 | *param_6 | *param_6 | *param_6
                                    | *param_6 | *param_6 | *param_6);
    *puVar7 = *puVar7 | (uint)puVar7;
    *puVar7 = *puVar7 | (uint)puVar7;
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}


