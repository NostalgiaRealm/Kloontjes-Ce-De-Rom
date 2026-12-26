
/* ==== FUN_10005689 @ 10005689 ==== 
 * signature: ushort __cdecl FUN_10005689(int param_1)
 * body: 10005689-1000571a
 */

ushort __cdecl FUN_10005689(int param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = (byte)DAT_1001e530 & 0xf;
  iVar3 = (int)(DAT_1001e530 & 0xfffffff7) >> 3;
  uVar1 = CONCAT11((&DAT_1001dd30)[iVar3],(&DAT_1001dd31)[iVar3]) << bVar2;
  iVar5 = param_1 - (~DAT_1001e530 & 0xf);
  if (iVar5 != 1 && -1 < iVar5 + -1) {
    uVar4 = iVar3 + 2U & 0x7ff;
    uVar1 = uVar1 | CONCAT11((&DAT_1001dd30)[uVar4],(&DAT_1001dd31)[uVar4]) >> (0x10 - bVar2 & 0x1f)
    ;
  }
  DAT_1001dd24 = DAT_1001dd24 + param_1;
  DAT_1001e530 = DAT_1001e530 + param_1 & 0x3fff;
  return uVar1 >> (0x10U - (char)param_1 & 0x1f);
}


