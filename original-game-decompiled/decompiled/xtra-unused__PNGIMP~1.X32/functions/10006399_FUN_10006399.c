
/* ==== FUN_10006399 @ 10006399 ==== 
 * signature: undefined __cdecl FUN_10006399(int * param_1, byte * param_2, byte * param_3)
 * body: 10006399-10006673;10006679-1000668c;100066a9-10006b29
 */

void __cdecl FUN_10006399(int *param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  char *local_14;
  byte local_c [4];
  int local_8;
  
  if ((*(byte *)(param_1 + 0x18) & 0x80) == 0) {
    FUN_1001320f(param_1);
  }
  if (((char)param_1[0x37] != '\0') && ((*(byte *)(param_1 + 0x19) & 2) != 0)) {
    switch(*(undefined1 *)((int)param_1 + 0xdd)) {
    case 0:
      if ((*(byte *)(param_1 + 0x29) & 7) != 0) {
        if (param_3 != (byte *)0x0) {
          FUN_100121d3((int)param_1,param_3,
                       *(uint *)(&DAT_1002f2d0 + (uint)*(byte *)((int)param_1 + 0xdd) * 4));
        }
        FUN_10012d88(param_1);
        return;
      }
      break;
    case 1:
      if (((*(byte *)(param_1 + 0x29) & 7) != 0) || ((uint)param_1[0x22] < 5)) {
        if (param_3 != (byte *)0x0) {
          FUN_100121d3((int)param_1,param_3,
                       *(uint *)(&DAT_1002f2d0 + (uint)*(byte *)((int)param_1 + 0xdd) * 4));
        }
        FUN_10012d88(param_1);
        return;
      }
      break;
    case 2:
      if (((byte)param_1[0x29] & 7) != 4) {
        if ((param_3 != (byte *)0x0) && ((*(byte *)(param_1 + 0x29) & 4) != 0)) {
          FUN_100121d3((int)param_1,param_3,
                       *(uint *)(&DAT_1002f2d0 + (uint)*(byte *)((int)param_1 + 0xdd) * 4));
        }
        FUN_10012d88(param_1);
        return;
      }
      break;
    case 3:
      if (((*(byte *)(param_1 + 0x29) & 3) != 0) || ((uint)param_1[0x22] < 3)) {
        if (param_3 != (byte *)0x0) {
          FUN_100121d3((int)param_1,param_3,
                       *(uint *)(&DAT_1002f2d0 + (uint)*(byte *)((int)param_1 + 0xdd) * 4));
        }
        FUN_10012d88(param_1);
        return;
      }
      break;
    case 4:
      if (((byte)param_1[0x29] & 3) != 2) {
        if ((param_3 != (byte *)0x0) && ((*(byte *)(param_1 + 0x29) & 2) != 0)) {
          FUN_100121d3((int)param_1,param_3,
                       *(uint *)(&DAT_1002f2d0 + (uint)*(byte *)((int)param_1 + 0xdd) * 4));
        }
        FUN_10012d88(param_1);
        return;
      }
      break;
    case 5:
      if (((*(byte *)(param_1 + 0x29) & 1) != 0) || ((uint)param_1[0x22] < 2)) {
        if (param_3 != (byte *)0x0) {
          FUN_100121d3((int)param_1,param_3,
                       *(uint *)(&DAT_1002f2d0 + (uint)*(byte *)((int)param_1 + 0xdd) * 4));
        }
        FUN_10012d88(param_1);
        return;
      }
      break;
    case 6:
      if ((*(byte *)(param_1 + 0x29) & 1) == 0) {
        FUN_10012d88(param_1);
        return;
      }
    }
  }
  if ((*(byte *)(param_1 + 0x16) & 4) == 0) {
    FUN_100054e0(param_1,s_Invalid_attempt_to_read_row_data_1002f4b4);
  }
  *(int *)(param_1[0x1a] + 0xc) = param_1[0x2a];
  *(int *)(param_1[0x1a] + 0x10) = param_1[0x28];
  while( true ) {
    if (*(int *)(param_1[0x1a] + 4) == 0) {
      while (param_1[0x33] == 0) {
        FUN_100058e0(param_1,local_c,4);
        uVar1 = FUN_10010920(local_c);
        if (param_1[0x34] != ~uVar1) {
          FUN_100054e0(param_1,s_Bad_CRC_value_1002f4d8);
        }
        FUN_100058e0(param_1,local_c,4);
        iVar2 = FUN_10010920(local_c);
        param_1[0x33] = iVar2;
        FUN_10005700((int)param_1);
        FUN_100109ac(param_1,local_c,4);
        iVar2 = _memcmp(local_c,s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 5,4);
        if (iVar2 != 0) {
          FUN_100054e0(param_1,s_Not_enough_IDATs_for_image_1002f4e8);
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
    local_8 = FUN_100100a0((int *)param_1[0x1a],1);
    if (local_8 == 1) break;
    if (local_8 != 0) {
      if (*(int *)(param_1[0x1a] + 0x18) == 0) {
        local_14 = s_Decompression_error_1002f51c;
      }
      else {
        local_14 = *(char **)(param_1[0x1a] + 0x18);
      }
      FUN_100054e0(param_1,local_14);
    }
    if (*(int *)(param_1[0x1a] + 0x10) == 0) {
LAB_10006914:
      *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)((int)param_1 + 0xe1);
      param_1[0x30] = param_1[0x27];
      *(undefined1 *)((int)param_1 + 0xca) = *(undefined1 *)((int)param_1 + 0xe5);
      *(undefined1 *)((int)param_1 + 0xc9) = *(undefined1 *)((int)param_1 + 0xe2);
      *(char *)((int)param_1 + 0xcb) = (char)param_1[0x39];
      param_1[0x31] = (uint)*(byte *)((int)param_1 + 0xcb) * param_1[0x30] + 7 >> 3;
      FUN_10012a50(param_1,(int)(param_1 + 0x30),(byte *)(param_1[0x2a] + 1),
                   (byte *)(param_1[0x2b] + 1),(uint)*(byte *)param_1[0x2a]);
      FID_conflict__memcpy((void *)param_1[0x2b],(void *)param_1[0x2a],param_1[0x25] + 1);
      if (param_1[0x19] != 0) {
        FUN_100099f3((int)param_1);
      }
      if (((char)param_1[0x37] == '\0') || ((*(byte *)(param_1 + 0x19) & 2) == 0)) {
        if (param_2 != (byte *)0x0) {
          FUN_100121d3((int)param_1,param_2,0xff);
        }
        if (param_3 != (byte *)0x0) {
          FUN_100121d3((int)param_1,param_3,0xff);
        }
      }
      else {
        if (*(byte *)((int)param_1 + 0xdd) < 6) {
          FUN_100125b1(param_1 + 0x30,param_1[0x2a] + 1,(uint)*(byte *)((int)param_1 + 0xdd));
        }
        if (param_3 != (byte *)0x0) {
          FUN_100121d3((int)param_1,param_3,
                       *(uint *)(&DAT_1002f2d0 + (uint)*(byte *)((int)param_1 + 0xdd) * 4));
        }
        if (param_2 != (byte *)0x0) {
          FUN_100121d3((int)param_1,param_2,
                       *(uint *)(&DAT_1002f2b0 + (uint)*(byte *)((int)param_1 + 0xdd) * 4));
        }
      }
      FUN_10012d88(param_1);
      return;
    }
  }
  if (((*(int *)(param_1[0x1a] + 0x10) != 0) || (*(int *)(param_1[0x1a] + 4) != 0)) ||
     (param_1[0x33] != 0)) {
    FUN_100054e0(param_1,s_Extra_compressed_data_1002f504);
  }
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 8;
  param_1[0x18] = param_1[0x18] | 0x40;
  goto LAB_10006914;
}


