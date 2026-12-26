
/* ==== FUN_12a0_0770 @ 12a0:0770 ==== 
 * signature: undefined __stdcall16far FUN_12a0_0770(byte * param_1, undefined2 param_2)
 * body: 12a0:0770-12a0:0847
 */

void __stdcall16far FUN_12a0_0770(byte *param_1,undefined2 param_2)

{
  byte *pbVar1;
  int iVar2;
  
  FUN_1148_18e4(param_1 + 0x148,param_2);
  FUN_1148_18e4(param_1 + 0x14a,param_2);
  iVar2 = 7;
  pbVar1 = param_1;
  do {
    FUN_15c0_b50a(0x10,(byte *)CONCAT22(param_2,pbVar1),(byte *)CONCAT22(param_2,pbVar1));
    pbVar1 = pbVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pbVar1 = param_1 + 0x70;
  iVar2 = 0xc;
  do {
    FUN_15c0_b50a(0x10,(byte *)CONCAT22(param_2,pbVar1),(byte *)CONCAT22(param_2,pbVar1));
    pbVar1 = pbVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_15c0_b50a(4,(byte *)CONCAT22(param_2,param_1 + 0x134),
                (byte *)CONCAT22(param_2,param_1 + 0x134));
  FUN_15c0_b50a(4,(byte *)CONCAT22(param_2,param_1 + 0x138),
                (byte *)CONCAT22(param_2,param_1 + 0x138));
  FUN_15c0_b50a(4,(byte *)CONCAT22(param_2,param_1 + 0x13c),
                (byte *)CONCAT22(param_2,param_1 + 0x13c));
  FUN_15c0_b50a(4,(byte *)CONCAT22(param_2,param_1 + 0x140),
                (byte *)CONCAT22(param_2,param_1 + 0x140));
  FUN_15c0_b50a(4,(byte *)CONCAT22(param_2,param_1 + 0x144),
                (byte *)CONCAT22(param_2,param_1 + 0x144));
  return;
}


