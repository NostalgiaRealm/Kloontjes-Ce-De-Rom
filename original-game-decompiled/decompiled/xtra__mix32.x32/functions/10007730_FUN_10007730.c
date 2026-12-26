
/* ==== FUN_10007730 @ 10007730 ==== 
 * signature: uint __cdecl FUN_10007730(byte * param_1)
 * body: 10007730-10007783
 */

uint __cdecl FUN_10007730(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte local_108 [4];
  byte local_104 [260];
  
  pbVar1 = FUN_10011ad6(local_104,param_1,0x104);
  if (pbVar1 == (byte *)0x0) {
    return 0;
  }
  FUN_1001197c(local_104,local_108,(byte *)0x0,(byte *)0x0,(byte *)0x0);
  uVar2 = FUN_10011856((int)(char)local_108[0]);
  return uVar2;
}


