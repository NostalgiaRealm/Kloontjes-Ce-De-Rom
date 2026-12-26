
/* ==== FUN_100137d2 @ 100137d2 ==== 
 * signature: undefined __cdecl FUN_100137d2(int * param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7, int param_8)
 * body: 100137d2-10013837;1001385c-100138e6;100138ff-10013995;100139b2-10013cc6
 */

void __cdecl
FUN_100137d2(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            int param_7,int param_8)

{
  void *pvVar1;
  byte local_14 [4];
  undefined1 local_10 [4];
  char local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  
  switch(param_5) {
  case 0:
    switch(param_4) {
    case 1:
    case 2:
    case 4:
    case 8:
    case 0x10:
      *(undefined1 *)((int)param_1 + 0xe5) = 1;
      break;
    default:
      FUN_100054e0(param_1,s_Invalid_bit_depth_for_grayscale_i_1002ff18);
    }
    break;
  default:
    FUN_100054e0(param_1,s_Invalid_image_color_type_specifi_1002ffd8);
    break;
  case 2:
    if ((param_4 != 8) && (param_4 != 0x10)) {
      FUN_100054e0(param_1,s_Invalid_bit_depth_for_RGB_image_1002ff40);
    }
    *(undefined1 *)((int)param_1 + 0xe5) = 3;
    break;
  case 3:
    switch(param_4) {
    case 1:
    case 2:
    case 4:
    case 8:
      *(undefined1 *)((int)param_1 + 0xe5) = 1;
      break;
    default:
      FUN_100054e0(param_1,s_Invalid_bit_depth_for_paletted_i_1002ff60);
    }
    break;
  case 4:
    if ((param_4 != 8) && (param_4 != 0x10)) {
      FUN_100054e0(param_1,s_Invalid_bit_depth_for_grayscale__1002ff88);
    }
    *(undefined1 *)((int)param_1 + 0xe5) = 2;
    break;
  case 6:
    if ((param_4 != 8) && (param_4 != 0x10)) {
      FUN_100054e0(param_1,s_Invalid_bit_depth_for_RGBA_image_1002ffb4);
    }
    *(undefined1 *)((int)param_1 + 0xe5) = 4;
  }
  if (param_6 != 0) {
    FUN_10005519((int)param_1,s_Invalid_compression_type_specifi_1002fffc);
    param_6 = 0;
  }
  if (param_7 != 0) {
    FUN_10005519((int)param_1,s_Invalid_filter_type_specified_10030020);
    param_7 = 0;
  }
  if ((param_8 != 0) && (param_8 != 1)) {
    FUN_10005519((int)param_1,s_Invalid_interlace_type_specified_10030040);
    param_8 = 1;
  }
  *(char *)((int)param_1 + 0xe2) = (char)param_4;
  *(undefined1 *)((int)param_1 + 0xe1) = (undefined1)param_5;
  *(undefined1 *)(param_1 + 0x37) = (undefined1)param_8;
  param_1[0x22] = param_2;
  param_1[0x23] = param_3;
  *(char *)(param_1 + 0x39) = *(char *)((int)param_1 + 0xe5) * (char)param_4;
  param_1[0x25] = (uint)*(byte *)(param_1 + 0x39) * param_2 + 7 >> 3;
  param_1[0x26] = param_1[0x22];
  *(undefined1 *)((int)param_1 + 0xe3) = *(undefined1 *)((int)param_1 + 0xe2);
  *(undefined1 *)((int)param_1 + 0xe6) = *(undefined1 *)((int)param_1 + 0xe5);
  FUN_100135b0(local_14,param_2);
  FUN_100135b0(local_10,param_3);
  local_c = (char)param_4;
  local_b = (undefined1)param_5;
  local_a = (undefined1)param_6;
  local_9 = (undefined1)param_7;
  local_8 = (undefined1)param_8;
  FUN_10013674(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 1),local_14,0xd);
  pvVar1 = FUN_1000fcb0(param_1,0x38);
  param_1[0x1a] = (int)pvVar1;
  *(code **)(param_1[0x1a] + 0x20) = FUN_1000565b;
  *(code **)(param_1[0x1a] + 0x24) = FUN_100056e5;
  *(int **)(param_1[0x1a] + 0x28) = param_1;
  if ((char)param_1[0x38] == '\0') {
    if ((*(char *)((int)param_1 + 0xe1) == '\x03') || (*(byte *)((int)param_1 + 0xe2) < 8)) {
      *(undefined1 *)(param_1 + 0x38) = 8;
    }
    else {
      *(undefined1 *)(param_1 + 0x38) = 0xf8;
    }
  }
  if ((*(byte *)(param_1 + 0x18) & 2) == 0) {
    if ((char)param_1[0x38] == '\b') {
      param_1[0x21] = 0;
    }
    else {
      param_1[0x21] = 1;
    }
  }
  if ((*(byte *)(param_1 + 0x18) & 4) == 0) {
    param_1[0x1d] = -1;
  }
  if ((*(byte *)(param_1 + 0x18) & 8) == 0) {
    param_1[0x20] = 8;
  }
  if ((*(byte *)(param_1 + 0x18) & 0x10) == 0) {
    param_1[0x1f] = 0xf;
  }
  if ((*(byte *)(param_1 + 0x18) & 0x20) == 0) {
    param_1[0x1e] = 8;
  }
  FUN_10016930(param_1[0x1a],param_1[0x1d],param_1[0x1e],param_1[0x1f],param_1[0x20],param_1[0x21],
               s_1_0_4_10030064,0x38);
  *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
  *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
  *(undefined1 *)(param_1 + 0x16) = 1;
  return;
}


