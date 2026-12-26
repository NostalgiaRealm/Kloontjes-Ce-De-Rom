
/* ==== FUN_100030f6 @ 100030f6 ==== 
 * signature: ushort __cdecl FUN_100030f6(int param_1)
 * body: 100030f6-1000318d
 */

ushort __cdecl FUN_100030f6(int param_1)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  
  bVar2 = (byte)DAT_100173e8 & 0xf;
  uVar3 = DAT_100173e8 >> 3 & 0xfffffffe;
  uVar1 = CONCAT11((&DAT_100173f0)[uVar3],(&DAT_100173f1)[uVar3]) << bVar2;
  iVar4 = param_1 - (~DAT_100173e8 & 0xf);
  if (iVar4 != 1 && -1 < iVar4 + -1) {
    uVar3 = uVar3 + 2 & 0x1fff;
    uVar1 = uVar1 | CONCAT11((&DAT_100173f0)[uVar3],(&DAT_100173f1)[uVar3]) >> (0x10 - bVar2 & 0x1f)
    ;
  }
  DAT_100173ec = DAT_100173ec + param_1;
  DAT_100173d8 = DAT_100173d8 - param_1;
  DAT_100173e8 = param_1 + DAT_100173e8 & 0xffff;
  return uVar1 >> (0x10U - (char)param_1 & 0x1f);
}


