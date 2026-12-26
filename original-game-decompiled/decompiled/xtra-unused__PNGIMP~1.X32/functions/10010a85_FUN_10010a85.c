
/* ==== FUN_10010a85 @ 10010a85 ==== 
 * signature: undefined __cdecl FUN_10010a85(int * param_1, int * param_2, int param_3)
 * body: 10010a85-10010d02;10010d08-10010d1b;10010d38-10010dcb
 */

void __cdecl FUN_10010a85(int *param_1,int *param_2,int param_3)

{
  byte local_30 [4];
  byte local_2c [4];
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if ((char)param_1[0x16] != '\0') {
    FUN_100054e0(param_1,s_Out_of_place_IHDR_1002f94c);
  }
  if (param_3 != 0xd) {
    FUN_100054e0(param_1,s_Invalid_IHDR_chunk_1002f960);
  }
  FUN_100109ac(param_1,local_30,0xd);
  local_20 = FUN_10010920(local_30);
  local_18 = FUN_10010920(local_2c);
  local_8 = (uint)local_28;
  local_14 = (uint)local_27;
  local_c = (uint)local_26;
  local_10 = (uint)local_25;
  local_1c = (uint)local_24;
  if ((local_20 == 0) || (local_18 == 0)) {
    FUN_100054e0(param_1,s_Invalid_image_size_in_IHDR_1002f974);
  }
  if ((((local_8 != 1) && (local_8 != 2)) && (local_8 != 4)) &&
     ((local_8 != 8 && (local_8 != 0x10)))) {
    FUN_100054e0(param_1,s_Invalid_bit_depth_in_IHDR_1002f990);
  }
  if ((((int)local_14 < 0) || (local_14 == 1)) || ((local_14 == 5 || (6 < (int)local_14)))) {
    FUN_100054e0(param_1,s_Invalid_color_type_in_IHDR_1002f9ac);
  }
  if ((local_14 == 3) && (local_8 == 0x10)) {
    FUN_100054e0(param_1,s_Invalid_color_type_and_bit_depth_1002f9c8);
  }
  if ((((local_14 == 2) || (local_14 == 4)) || (local_14 == 6)) && ((int)local_8 < 8)) {
    FUN_100054e0(param_1,s_Invalid_color_type_and_bit_depth_1002fa00);
  }
  if (1 < (int)local_1c) {
    FUN_100054e0(param_1,s_Invalid_interlace_method_in_IHDR_1002fa2c);
  }
  if (0 < (int)local_c) {
    FUN_100054e0(param_1,s_Invalid_compression_method_in_IH_1002fa50);
  }
  if (0 < (int)local_10) {
    FUN_100054e0(param_1,s_Invalid_filter_method_in_IHDR_1002fa74);
  }
  param_1[0x22] = local_20;
  param_1[0x23] = local_18;
  *(undefined1 *)((int)param_1 + 0xe2) = (undefined1)local_8;
  *(undefined1 *)(param_1 + 0x37) = (undefined1)local_1c;
  *(undefined1 *)((int)param_1 + 0xe1) = (undefined1)local_14;
  switch(*(undefined1 *)((int)param_1 + 0xe1)) {
  case 0:
  case 3:
    *(undefined1 *)((int)param_1 + 0xe5) = 1;
    break;
  case 2:
    *(undefined1 *)((int)param_1 + 0xe5) = 3;
    break;
  case 4:
    *(undefined1 *)((int)param_1 + 0xe5) = 2;
    break;
  case 6:
    *(undefined1 *)((int)param_1 + 0xe5) = 4;
  }
  *(char *)(param_1 + 0x39) = *(char *)((int)param_1 + 0xe2) * *(char *)((int)param_1 + 0xe5);
  param_1[0x25] = (uint)*(byte *)(param_1 + 0x39) * param_1[0x22] + 7 >> 3;
  FUN_1001a180((int)param_1,param_2,local_20,local_18,(undefined1)local_8,(undefined1)local_14,
               (char)local_c,(char)local_10,(undefined1)local_1c);
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 1;
  return;
}


