
/* ==== FUN_15e8_ab94 @ 15e8:ab94 ==== 
 * signature: uint __stdcall16far FUN_15e8_ab94(byte * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 15e8:ab94-15e8:abba;15e8:abbc-15e8:ac41
 */

uint __stdcall16far FUN_15e8_ab94(byte *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  uint local_6;
  
  if (*param_3 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = param_3;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    local_6 = ~uVar2 - 1;
  }
  else {
    local_6 = (uint)*param_3;
  }
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = param_1;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  if (uVar2 != local_6) {
    return 0;
  }
  puVar1 = (uint *)&UINT_1628_1620;
  do {
    if ((int)local_6 < 1) {
      return CONCAT11((char)((uint)puVar1 >> 8),1);
    }
    local_6 = local_6 - 1;
    param_3 = param_3 + 1;
    param_1 = param_1 + 1;
    puVar1 = (uint *)*(uint *)((uint)*param_3 * 2 + -0x45dc);
  } while (*(char *)((uint)*param_1 * 2 + -0x45dc) == (char)puVar1);
  return (uint)puVar1 & 0xff00;
}


