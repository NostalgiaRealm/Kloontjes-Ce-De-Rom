
/* ==== FUN_1608_28c4 @ 1608:28c4 ==== 
 * signature: undefined __stdcall16far FUN_1608_28c4(int param_1, byte * param_2, byte * param_3)
 * body: 1608:28c4-1608:28e4;1608:28e6-1608:2961
 */

void __stdcall16far FUN_1608_28c4(int param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint local_6;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_3;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    local_6 = ~uVar1 - 1;
  }
  else {
    local_6 = (uint)*param_3;
  }
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar2 = (byte *)param_2;
  if (*param_2 == 0xff) {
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
    uVar1 = (uint)*param_2;
  }
  if (param_1 < (int)(local_6 + uVar1)) {
    local_6 = param_1 - uVar1;
  }
  FUN_1120_0a98((long)(int)local_6,(undefined2 *)CONCAT22(uVar5,pbVar2 + uVar1 + 1),
                (undefined2 *)CONCAT22(uVar4,(byte *)param_3 + 1));
  pbVar2[uVar1 + local_6 + 1] = 0;
  *param_2 = ((char)(local_6 + uVar1) + 1U & -(local_6 + uVar1 < 0xff)) - 1;
  return;
}


