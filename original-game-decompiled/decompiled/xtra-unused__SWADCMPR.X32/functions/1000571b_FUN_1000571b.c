
/* ==== FUN_1000571b @ 1000571b ==== 
 * signature: undefined4 __stdcall FUN_1000571b(void)
 * body: 1000571b-1000574d
 */

undefined4 FUN_1000571b(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar1 = DAT_1001e530;
  iVar2 = (int)DAT_1001e530 >> 3;
  bVar3 = (byte)DAT_1001e530;
  DAT_1001dd24 = DAT_1001dd24 + 1;
  DAT_1001e530 = DAT_1001e530 + 1 & 0x3fff;
  return CONCAT22((short)(iVar1 >> 0x13),
                  (ushort)((byte)((&DAT_1001dd30)[iVar2] << (bVar3 & 7)) >> 7));
}


