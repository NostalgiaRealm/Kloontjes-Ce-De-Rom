
/* ==== FUN_1000778d @ 1000778d ==== 
 * signature: undefined4 __fastcall FUN_1000778d(undefined4 param_1, undefined4 * param_2)
 * body: 1000778d-1000778f
 */

undefined4 __fastcall FUN_1000778d(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;
  byte *in_EAX;
  char *pcVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  char in_AF;
  bool in_OF;
  byte bVar6;
  
  if (!in_OF) {
    in_EAX[0] = 0;
    in_EAX[1] = 0;
    in_EAX[2] = 0;
    in_EAX[3] = 0;
    *param_2 = 1;
    return 0;
  }
  bVar9 = CARRY1(*in_EAX,(byte)param_2);
  *in_EAX = *in_EAX + (byte)param_2;
  pcVar2 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),
                            CONCAT11(((char)*in_EAX < '\0') << 7 | (*in_EAX == 0) << 6 | in_AF << 4
                                     | ((POPCOUNT(*in_EAX) & 1U) == 0) << 2 | 2U | bVar9,
                                     (char)in_EAX));
  bVar4 = (byte)param_1;
  bVar6 = (byte)((uint)param_1 >> 8);
  bVar5 = bVar6 + bVar4;
  bVar10 = CARRY1(bVar6,bVar4) || CARRY1(bVar5,bVar9);
  bVar5 = bVar5 + bVar9;
  bVar6 = bVar5 + bVar4;
  bVar7 = bVar6 + bVar10;
  bVar8 = (byte)((uint)param_2 >> 8);
  *pcVar2 = *pcVar2 + (char)in_EAX +
            (CARRY1(bVar8,bVar7) ||
            CARRY1(bVar8 + bVar7,CARRY1(bVar5,bVar4) || CARRY1(bVar6,bVar10)));
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}


