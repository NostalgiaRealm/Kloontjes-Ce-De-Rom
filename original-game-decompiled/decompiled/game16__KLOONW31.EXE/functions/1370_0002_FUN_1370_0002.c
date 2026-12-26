
/* ==== FUN_1370_0002 @ 1370:0002 ==== 
 * signature: undefined2 __stdcall16far FUN_1370_0002(byte * param_1, byte * param_2)
 * body: 1370:0002-1370:003e;1370:0040-1370:0052
 */

undefined2 __stdcall16far FUN_1370_0002(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)param_1;
  pbVar2 = (byte *)param_2;
  if (*param_1 != *param_2) {
    return 0;
  }
  uVar1 = (uint)*param_2;
  if (uVar1 != 0) {
    do {
      pbVar3 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
      if (*pbVar2 != *pbVar3) {
        return 0;
      }
      uVar1 = uVar1 - 1;
    } while (0 < (int)uVar1);
  }
  return 1;
}


