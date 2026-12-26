
/* ==== FUN_1178_0d76 @ 1178:0d76 ==== 
 * signature: int __stdcall16far FUN_1178_0d76(byte * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1178:0d76-1178:0d9c;1178:0d9e-1178:0dff
 */

int __stdcall16far FUN_1178_0d76(byte *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  byte bVar1;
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
  do {
    bVar1 = (byte)(local_6 >> 8);
    if ((int)local_6 < 1) {
      return CONCAT11(bVar1,1);
    }
    param_3 = param_3 + 1;
    param_1 = param_1 + 1;
    local_6 = local_6 - 1;
  } while (*param_1 == *param_3);
  return (uint)bVar1 << 8;
}


