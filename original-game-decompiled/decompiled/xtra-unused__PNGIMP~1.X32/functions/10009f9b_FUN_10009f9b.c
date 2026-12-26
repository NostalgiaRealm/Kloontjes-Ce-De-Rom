
/* ==== FUN_10009f9b @ 10009f9b ==== 
 * signature: undefined __cdecl FUN_10009f9b(uint * param_1, byte * param_2, char * param_3)
 * body: 10009f9b-1000a2d5;1000a2db-1000a2fd;1000a321-1000a325
 */

void __cdecl FUN_10009f9b(uint *param_1,byte *param_2,char *param_3)

{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  int local_30;
  int local_2c;
  byte local_24 [4];
  int iStack_20;
  int iStack_1c;
  uint local_14;
  uint local_10;
  uint local_c;
  byte *local_8;
  
  if ((((param_2 != (byte *)0x0) && (param_1 != (uint *)0x0)) && (param_3 != (char *)0x0)) &&
     ((char)param_1[2] != '\x03')) {
    if ((param_1[2] & 2) == 0) {
      local_24[0] = *(char *)((int)param_1 + 9) - param_3[3];
      local_14 = 1;
    }
    else {
      local_24[0] = *(char *)((int)param_1 + 9) - *param_3;
      iStack_20 = (uint)*(byte *)((int)param_1 + 9) - (uint)(byte)param_3[1];
      iStack_1c = (uint)*(byte *)((int)param_1 + 9) - (uint)(byte)param_3[2];
      local_14 = 3;
    }
    if ((param_1[2] & 4) != 0) {
      *(uint *)(local_24 + local_14 * 4) =
           (uint)*(byte *)((int)param_1 + 9) - (uint)(byte)param_3[4];
      local_14 = local_14 + 1;
    }
    local_10 = local_10 & 0xffff0000;
    for (local_c = 0; local_c < local_14; local_c = local_c + 1) {
      if (*(int *)(local_24 + local_c * 4) < 1) {
        pbVar1 = local_24 + local_c * 4;
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
      }
      else {
        local_10 = CONCAT22(local_10._2_2_,1);
      }
    }
    if ((local_10 & 0xffff) != 0) {
      switch(*(undefined1 *)((int)param_1 + 9)) {
      case 2:
        local_8 = param_2;
        for (local_c = 0; local_c < param_1[1]; local_c = local_c + 1) {
          *local_8 = *local_8 >> 1;
          *local_8 = *local_8 & 0x55;
          local_8 = local_8 + 1;
        }
        break;
      case 4:
        local_8 = param_2;
        for (local_c = 0; local_c < param_1[1]; local_c = local_c + 1) {
          *local_8 = *local_8 >> (local_24[0] & 0x1f);
          *local_8 = *local_8 &
                     ((byte)(0xf0 >> (local_24[0] & 0x1f)) & 0xf0 |
                     (byte)(0xf >> (local_24[0] & 0x1f)));
          local_8 = local_8 + 1;
        }
        break;
      case 8:
        local_8 = param_2;
        for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
          for (local_2c = 0; local_2c < (int)(uint)*(byte *)((int)param_1 + 10);
              local_2c = local_2c + 1) {
            *local_8 = *local_8 >> (local_24[local_2c * 4] & 0x1f);
            local_8 = local_8 + 1;
          }
        }
        break;
      case 0x10:
        local_8 = param_2;
        for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
          for (local_30 = 0; local_30 < (int)(uint)*(byte *)((int)param_1 + 10);
              local_30 = local_30 + 1) {
            local_10 = CONCAT22(local_10._2_2_,CONCAT11(*local_8,local_8[1]));
            uVar2 = CONCAT11(*local_8,local_8[1]) >> (local_24[local_30 * 4] & 0x1f);
            local_10 = CONCAT22(local_10._2_2_,uVar2);
            uVar3 = local_10;
            *local_8 = (byte)(uVar2 >> 8);
            local_10._0_1_ = (byte)uVar2;
            local_8[1] = (byte)local_10;
            local_8 = local_8 + 2;
            local_10 = uVar3;
          }
        }
      }
    }
  }
  return;
}


