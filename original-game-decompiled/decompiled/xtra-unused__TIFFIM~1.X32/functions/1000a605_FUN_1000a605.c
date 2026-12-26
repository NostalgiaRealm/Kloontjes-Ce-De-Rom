
/* ==== FUN_1000a605 @ 1000a605 ==== 
 * signature: undefined __fastcall FUN_1000a605(byte param_1, byte param_2)
 * body: 1000a605-1000a607
 */

void __fastcall FUN_1000a605(byte param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar4;
  undefined4 in_EAX;
  byte *pbVar5;
  int unaff_EDI;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((uint)in_EAX >> 0x10);
  pbVar5 = (byte *)CONCAT22(uVar6,CONCAT11(in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U |
                                           in_CF,(char)in_EAX));
  bVar1 = *pbVar5;
  *pbVar5 = *pbVar5 + param_2;
  pbVar5 = (byte *)CONCAT22(uVar6,CONCAT11(((char)*pbVar5 < '\0') << 7 | (*pbVar5 == 0) << 6 |
                                           in_AF << 4 | ((POPCOUNT(*pbVar5) & 1U) == 0) << 2 | 2U |
                                           CARRY1(bVar1,param_2),(char)in_EAX));
  bVar1 = *pbVar5;
  *pbVar5 = *pbVar5 + param_2;
  bVar4 = (param_1 & 0x1f) % 9;
  bVar2 = *(byte *)(unaff_EDI + -0x602df000);
  *(byte *)(unaff_EDI + -0x602df000) =
       (byte)(CONCAT11(CARRY1(bVar1,param_2),bVar2) >> bVar4) | bVar2 << 9 - bVar4;
  *pbVar5 = *pbVar5 + param_2;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


