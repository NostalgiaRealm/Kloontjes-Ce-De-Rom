
/* ==== FUN_10012d88 @ 10012d88 ==== 
 * signature: undefined __cdecl FUN_10012d88(int * param_1)
 * body: 10012d88-1001320e
 */

void __cdecl FUN_10012d88(int *param_1)

{
  uint uVar1;
  int iVar2;
  char *local_18;
  byte local_10 [4];
  int local_c;
  undefined1 local_8 [4];
  
  param_1[0x29] = param_1[0x29] + 1;
  if ((uint)param_1[0x24] <= (uint)param_1[0x29]) {
    if ((char)param_1[0x37] != '\0') {
      param_1[0x29] = 0;
      _memset((void *)param_1[0x2b],0,param_1[0x25] + 1);
      while (*(char *)((int)param_1 + 0xdd) = *(char *)((int)param_1 + 0xdd) + '\x01',
            *(byte *)((int)param_1 + 0xdd) < 7) {
        param_1[0x27] =
             (uint)(((&DAT_1002f250)[*(byte *)((int)param_1 + 0xdd)] + param_1[0x22] + -1) -
                   *(int *)(&DAT_1002f230 + (uint)*(byte *)((int)param_1 + 0xdd) * 4)) /
             (uint)(&DAT_1002f250)[*(byte *)((int)param_1 + 0xdd)];
        param_1[0x28] = ((uint)*(byte *)(param_1 + 0x39) * param_1[0x27] + 7 >> 3) + 1;
        if (((((*(byte *)(param_1 + 0x19) & 2) != 0) ||
             (param_1[0x24] =
                   (uint)(((&DAT_1002f290)[*(byte *)((int)param_1 + 0xdd)] + param_1[0x23] + -1) -
                         *(int *)(&DAT_1002f270 + (uint)*(byte *)((int)param_1 + 0xdd) * 4)) /
                   (uint)(&DAT_1002f290)[*(byte *)((int)param_1 + 0xdd)], param_1[0x24] != 0)) &&
            ((*(byte *)(param_1 + 0x19) & 2) != 0)) || (param_1[0x27] != 0)) break;
      }
      if (*(byte *)((int)param_1 + 0xdd) < 7) {
        return;
      }
    }
    if ((*(byte *)(param_1 + 0x18) & 0x40) == 0) {
      *(undefined1 **)(param_1[0x1a] + 0xc) = local_8;
      *(undefined4 *)(param_1[0x1a] + 0x10) = 1;
      while( true ) {
        if (*(int *)(param_1[0x1a] + 4) == 0) {
          while (param_1[0x33] == 0) {
            FUN_100058e0(param_1,local_10,4);
            uVar1 = FUN_10010920(local_10);
            if (param_1[0x34] != ~uVar1) {
              FUN_10005519((int)param_1,s_Bad_CRC_value_1002fe94);
            }
            FUN_100058e0(param_1,local_10,4);
            iVar2 = FUN_10010920(local_10);
            param_1[0x33] = iVar2;
            FUN_10005700((int)param_1);
            FUN_100109ac(param_1,local_10,4);
            iVar2 = _memcmp(local_10,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 5,4);
            if (iVar2 != 0) {
              FUN_100054e0(param_1,s_Not_enough_image_data_1002fea4);
            }
          }
          *(int *)(param_1[0x1a] + 4) = param_1[0x1c];
          *(int *)param_1[0x1a] = param_1[0x1b];
          if ((uint)param_1[0x33] < (uint)param_1[0x1c]) {
            *(int *)(param_1[0x1a] + 4) = param_1[0x33];
          }
          FUN_100109ac(param_1,(byte *)param_1[0x1b],*(int *)(param_1[0x1a] + 4));
          param_1[0x33] = param_1[0x33] - *(int *)(param_1[0x1a] + 4);
        }
        local_c = FUN_100100a0((int *)param_1[0x1a],1);
        if (local_c == 1) break;
        if (local_c != 0) {
          if (*(int *)(param_1[0x1a] + 0x18) == 0) {
            local_18 = s_Decompression_Error_1002fed4;
          }
          else {
            local_18 = *(char **)(param_1[0x1a] + 0x18);
          }
          FUN_100054e0(param_1,local_18);
        }
        if (*(int *)(param_1[0x1a] + 0x10) == 0) {
          FUN_100054e0(param_1,s_Extra_compressed_data_1002fee8);
        }
      }
      if (((*(int *)(param_1[0x1a] + 0x10) == 0) || (*(int *)(param_1[0x1a] + 4) != 0)) ||
         (param_1[0x33] != 0)) {
        FUN_100054e0(param_1,s_Extra_compressed_data_1002febc);
      }
      *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 8;
      *(undefined4 *)(param_1[0x1a] + 0x10) = 0;
    }
    if ((param_1[0x33] != 0) || (*(int *)(param_1[0x1a] + 4) != 0)) {
      FUN_100054e0(param_1,s_Extra_compression_data_1002ff00);
    }
    FUN_1000fdb0(param_1[0x1a]);
    *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 8;
  }
  return;
}


