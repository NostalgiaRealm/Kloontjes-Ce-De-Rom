
/* ==== FUN_1568_0672 @ 1568:0672 ==== 
 * signature: undefined __stdcall16far FUN_1568_0672(int param_1, int param_2, byte * param_3)
 * body: 1568:0672-1568:06b2;1568:06b4-1568:06fb
 */

void __stdcall16far FUN_1568_0672(int param_1,int param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  pbVar2 = (byte *)param_3;
  if (*param_3 == 0xff) {
    uVar1 = 0xffff;
    pbVar3 = pbVar2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar3 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_3;
  }
  if ((param_2 <= (int)uVar1) && (0 < param_2)) {
    if ((int)uVar1 < param_1 + param_2) {
      uVar1 = param_2 - 1;
    }
    else {
      uVar1 = uVar1 - param_1;
      FUN_1120_0a98((long)(int)((uVar1 - param_2) + 1),
                    (undefined2 *)CONCAT22(uVar4,pbVar2 + param_2),
                    (undefined2 *)CONCAT22(uVar4,pbVar2 + param_2 + param_1));
    }
    pbVar2[uVar1 + 1] = 0;
    *param_3 = ((char)uVar1 + 1U & -(uVar1 < 0xff)) - 1;
  }
  return;
}


