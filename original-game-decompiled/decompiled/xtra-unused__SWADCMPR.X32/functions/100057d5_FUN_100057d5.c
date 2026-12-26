
/* ==== FUN_100057d5 @ 100057d5 ==== 
 * signature: uint __cdecl FUN_100057d5(int param_1)
 * body: 100057d5-1000584d
 */

uint __cdecl FUN_100057d5(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  
  iVar4 = DAT_1001e530;
  iVar3 = DAT_1001dd24;
  uVar6 = 0;
  while( true ) {
    uVar5 = FUN_10005689(2);
    uVar2 = *(ushort *)(param_1 + ((uint)uVar5 + uVar6 * 4) * 2);
    if ((char)(uVar2 >> 8) != '\0') break;
    uVar6 = uVar2 & 0xff;
  }
  puVar1 = (ushort *)(param_1 + ((uint)uVar5 + uVar6 * 4) * 2);
  DAT_1001e530 = (uint)(*puVar1 >> 8) + iVar4 & 0x3fff;
  DAT_1001dd24 = (uint)(*puVar1 >> 8) + iVar3;
  return CONCAT22((short)((uint)DAT_1001dd24 >> 0x10),*puVar1) & 0xffff00ff;
}


