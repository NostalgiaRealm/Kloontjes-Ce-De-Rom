
/* ==== FUN_1608_29dc @ 1608:29dc ==== 
 * signature: undefined __stdcall16far FUN_1608_29dc(int param_1, byte * param_2, int param_3, byte * param_4)
 * body: 1608:29dc-1608:2aa2
 */

void __stdcall16far FUN_1608_29dc(int param_1,byte *param_2,int param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_a;
  uint local_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar3 = (byte *)param_2;
  if (*param_2 == 0xff) {
    uVar1 = 0xffff;
    pbVar4 = pbVar3;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar4 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_2;
  }
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  if (*param_4 == 0xff) {
    uVar2 = 0xffff;
    pbVar4 = (byte *)param_4;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar4 != 0);
    local_4 = ~uVar2 - 1;
  }
  else {
    local_4 = (uint)*param_4;
  }
  uVar2 = local_4 + uVar1;
  if ((((int)uVar2 <= param_1) && (param_3 <= (int)(uVar1 + 1))) && (0 < param_3)) {
    local_a = (byte *)CONCAT22(uVar5,pbVar3 + param_3);
    FUN_1120_0a98((long)(int)((uVar1 - param_3) + 1),
                  (undefined2 *)CONCAT22(uVar5,pbVar3 + param_3 + local_4),
                  (undefined2 *)CONCAT22(uVar5,pbVar3 + param_3));
    FUN_1120_0a98((long)(int)local_4,(undefined2 *)local_a,
                  (undefined2 *)CONCAT22(uVar6,(byte *)param_4 + 1));
    pbVar3[uVar2 + 1] = 0;
    *param_2 = ((char)uVar2 + 1U & -(uVar2 < 0xff)) - 1;
  }
  return;
}


