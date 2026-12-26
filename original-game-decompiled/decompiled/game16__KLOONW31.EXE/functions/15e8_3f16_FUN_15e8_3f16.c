
/* ==== FUN_15e8_3f16 @ 15e8:3f16 ==== 
 * signature: undefined __stdcall16far FUN_15e8_3f16(byte * param_1, byte * param_2, undefined2 param_3)
 * body: 15e8:3f16-15e8:3f4a
 */

void __stdcall16far FUN_15e8_3f16(byte *param_1,byte *param_2,undefined2 param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)CONCAT22(param_3,param_2);
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pbVar1 = param_2;
    param_2 = param_2 + 1;
  } while (*pbVar1 != 0);
  pbVar4 = (byte *)param_1;
  uVar3 = 0xffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pbVar1 = pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (*pbVar1 != 0);
  FUN_15e8_3e5e(~uVar3 - 1,param_1,~uVar2 - 1,pbVar5);
  return;
}


