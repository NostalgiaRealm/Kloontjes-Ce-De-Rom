
/* ==== FUN_1608_4ac8 @ 1608:4ac8 ==== 
 * signature: undefined __stdcall16far FUN_1608_4ac8(byte * param_1, undefined2 param_2, byte * param_3)
 * body: 1608:4ac8-1608:4ad8;1608:4ada-1608:4af6
 */

void __stdcall16far FUN_1608_4ac8(byte *param_1,undefined2 param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = (uint)*param_3;
  pbVar2 = (byte *)param_3;
  while (-1 < (int)uVar1) {
    *param_1 = *pbVar2;
    uVar1 = uVar1 - 1;
    param_1 = param_1 + 1;
    pbVar2 = pbVar2 + 1;
  }
  return;
}


