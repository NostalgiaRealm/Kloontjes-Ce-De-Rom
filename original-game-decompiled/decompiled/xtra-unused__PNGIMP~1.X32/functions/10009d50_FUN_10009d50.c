
/* ==== FUN_10009d50 @ 10009d50 ==== 
 * signature: undefined __cdecl FUN_10009d50(uint * param_1, int param_2)
 * body: 10009d50-10009f3b;10009f41-10009f9a
 */

void __cdecl FUN_10009d50(uint *param_1,int param_2)

{
  char cVar1;
  int local_14;
  byte *local_10;
  uint local_c;
  byte *local_8;
  
  if (((param_2 != 0) && (param_1 != (uint *)0x0)) && (*(byte *)((int)param_1 + 9) < 8)) {
    cVar1 = *(char *)((int)param_1 + 9);
    if (cVar1 == '\x01') {
      local_10 = (byte *)((*param_1 - 1 >> 3) + param_2);
      local_8 = (byte *)(*param_1 + param_2);
      local_14 = 7 - (*param_1 - 1 & 7);
      for (local_c = 0; local_8 = local_8 + -1, local_c < *param_1; local_c = local_c + 1) {
        *local_8 = (byte)((int)(uint)*local_10 >> ((byte)local_14 & 0x1f)) & 1;
        if (local_14 == 7) {
          local_14 = 0;
          local_10 = local_10 + -1;
        }
        else {
          local_14 = local_14 + 1;
        }
      }
    }
    else if (cVar1 == '\x02') {
      local_10 = (byte *)((*param_1 - 1 >> 2) + param_2);
      local_8 = (byte *)(*param_1 + param_2);
      local_14 = (3 - (*param_1 - 1 & 3)) * 2;
      for (local_c = 0; local_8 = local_8 + -1, local_c < *param_1; local_c = local_c + 1) {
        *local_8 = (byte)((int)(uint)*local_10 >> ((byte)local_14 & 0x1f)) & 3;
        if (local_14 == 6) {
          local_14 = 0;
          local_10 = local_10 + -1;
        }
        else {
          local_14 = local_14 + 2;
        }
      }
    }
    else if (cVar1 == '\x04') {
      local_10 = (byte *)((*param_1 - 1 >> 1) + param_2);
      local_8 = (byte *)(*param_1 + param_2);
      local_14 = (1 - (*param_1 - 1 & 1)) * 4;
      for (local_c = 0; local_8 = local_8 + -1, local_c < *param_1; local_c = local_c + 1) {
        *local_8 = (byte)((int)(uint)*local_10 >> ((byte)local_14 & 0x1f)) & 0xf;
        if (local_14 == 4) {
          local_14 = 0;
          local_10 = local_10 + -1;
        }
        else {
          local_14 = 4;
        }
      }
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(char *)((int)param_1 + 0xb) = *(char *)((int)param_1 + 10) << 3;
    param_1[1] = (uint)*(byte *)((int)param_1 + 10) * *param_1;
  }
  return;
}


