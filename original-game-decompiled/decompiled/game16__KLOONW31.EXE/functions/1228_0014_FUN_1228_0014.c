
/* ==== FUN_1228_0014 @ 1228:0014 ==== 
 * signature: undefined __stdcall16far FUN_1228_0014(uint param_1, byte * param_2, undefined2 param_3)
 * body: 1228:0014-1228:0034;1228:0036-1228:0082;1228:0084-1228:00b5
 */

void __stdcall16far FUN_1228_0014(uint param_1,byte *param_2,undefined2 param_3)

{
  uint uVar1;
  byte *pbVar2;
  
  if (*param_2 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = param_2;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_2;
  }
  if ((param_1 & 0xff00) == 0) {
    if ((int)uVar1 < 0x104) {
      param_2[uVar1 + 1] = (byte)param_1;
      param_2[uVar1 + 2] = 0;
      *param_2 = ((char)(uVar1 + 1) + 1U & -(uVar1 + 1 < 0xff)) - 1;
    }
  }
  else if ((int)uVar1 < 0x103) {
    param_2[uVar1 + 1] = (byte)(param_1 >> 8);
    param_2[uVar1 + 2] = (byte)param_1;
    param_2[uVar1 + 3] = 0;
    *param_2 = ((char)(uVar1 + 2) + 1U & -(uVar1 + 2 < 0xff)) - 1;
    return;
  }
  return;
}


