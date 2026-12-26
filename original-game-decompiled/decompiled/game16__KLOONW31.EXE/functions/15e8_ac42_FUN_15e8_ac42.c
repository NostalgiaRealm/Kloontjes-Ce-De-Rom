
/* ==== FUN_15e8_ac42 @ 15e8:ac42 ==== 
 * signature: undefined __stdcall16far FUN_15e8_ac42(byte * param_1, byte * param_2)
 * body: 15e8:ac42-15e8:ac84;15e8:ac86-15e8:acaa
 */

void __stdcall16far FUN_15e8_ac42(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint local_6;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_2;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    local_4 = ~uVar1 - 1;
  }
  else {
    local_4 = (uint)*param_2;
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    local_6 = ~uVar1 - 1;
  }
  else {
    local_6 = (uint)*param_1;
  }
  FUN_15e8_3e5e(local_6,(byte *)CONCAT22(uVar4,(byte *)param_1 + 1),local_4,
                (byte *)CONCAT22(uVar3,(byte *)param_2 + 1));
  return;
}


