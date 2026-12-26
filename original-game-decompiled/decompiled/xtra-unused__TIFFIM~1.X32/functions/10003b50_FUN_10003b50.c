
/* ==== FUN_10003b50 @ 10003b50 ==== 
 * signature: undefined __cdecl FUN_10003b50(byte * param_1, byte * param_2, int param_3, int param_4)
 * body: 10003b50-10003cf7
 */

void __cdecl FUN_10003b50(byte *param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  
  local_12 = 0;
  FUN_10003d40(param_4);
  while (param_3 != 0) {
    param_3 = param_3 + -1;
    if (local_12 == 0) {
      uVar5 = FUN_10003d00();
      local_10 = (short)((ulonglong)uVar5 % 0x3f) + -0x1f;
      uVar5 = FUN_10003d00();
      local_e = (short)((ulonglong)uVar5 % 0x3f) + -0x1f;
      uVar5 = FUN_10003d00();
      local_c = (short)((ulonglong)uVar5 % 0x7f) + -0x3f;
      uVar4 = FUN_10003d00();
      local_12 = (uVar4 & 0xf) + 0x10;
    }
    bVar1 = *param_2;
    local_12 = local_12 + -1;
    uVar4 = (ushort)bVar1 + local_10;
    if ((short)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0xff < (short)uVar4) {
      uVar4 = 0xff;
    }
    bVar2 = param_2[1];
    uVar4 = (uVar4 & 0xe0) >> 5;
    uVar6 = (ushort)bVar2 + local_e;
    if ((short)uVar6 < 0) {
      uVar6 = 0;
    }
    else if (0xff < (short)uVar6) {
      uVar6 = 0xff;
    }
    bVar3 = param_2[2];
    uVar6 = (uVar6 & 0xe0) >> 5;
    uVar7 = (ushort)bVar3 + local_c;
    if ((short)uVar7 < 0) {
      uVar7 = 0;
    }
    else if (0xff < (short)uVar7) {
      uVar7 = 0xff;
    }
    uVar7 = (uVar7 & 0xc0) >> 6;
    param_2 = param_2 + 3;
    local_10 = (local_10 - ((uVar4 * 8 | uVar4) << 2 | (short)uVar4 >> 1)) + (ushort)bVar1;
    *param_1 = ((char)uVar4 << 3 | (byte)uVar6) << 2 | (byte)uVar7;
    local_e = (local_e - ((uVar6 * 8 | uVar6) << 2 | (short)uVar6 >> 1)) + (ushort)bVar2;
    local_c = (local_c - (((uVar7 * 4 | uVar7) << 2 | uVar7) << 2 | uVar7)) + (ushort)bVar3;
    param_1 = param_1 + 1;
  }
  return;
}


