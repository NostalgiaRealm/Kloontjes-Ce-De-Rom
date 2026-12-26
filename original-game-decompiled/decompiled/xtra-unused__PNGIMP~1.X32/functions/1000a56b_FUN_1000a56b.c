
/* ==== FUN_1000a56b @ 1000a56b ==== 
 * signature: undefined __cdecl FUN_1000a56b(uint * param_1, int param_2)
 * body: 1000a56b-1000a8a4
 */

void __cdecl FUN_1000a56b(uint *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *local_10;
  uint local_c;
  undefined1 *local_8;
  
  if ((((param_2 != 0) && (param_1 != (uint *)0x0)) && (7 < *(byte *)((int)param_1 + 9))) &&
     ((param_1[2] & 2) == 0)) {
    if ((char)param_1[2] == '\0') {
      if (*(char *)((int)param_1 + 9) == '\b') {
        local_c = 0;
        local_10 = (undefined1 *)(*param_1 + param_2);
        local_8 = (undefined1 *)(*param_1 * 3 + param_2 + -1);
        for (; local_10 = local_10 + -1, local_c < *param_1; local_c = local_c + 1) {
          *local_8 = *local_10;
          local_8[-1] = *local_10;
          local_8[-2] = *local_10;
          local_8 = local_8 + -3;
        }
      }
      else {
        local_c = 0;
        local_10 = (undefined1 *)(*param_1 * 2 + param_2 + -1);
        local_8 = (undefined1 *)(*param_1 * 6 + param_2 + -1);
        for (; local_c < *param_1; local_c = local_c + 1) {
          *local_8 = *local_10;
          local_8[-1] = local_10[-1];
          local_8[-2] = *local_10;
          local_8[-3] = local_10[-1];
          local_8[-4] = *local_10;
          local_8[-5] = local_10[-1];
          local_8 = local_8 + -6;
          local_10 = local_10 + -2;
        }
      }
    }
    else if ((char)param_1[2] == '\x04') {
      if (*(char *)((int)param_1 + 9) == '\b') {
        local_c = 0;
        local_10 = (undefined1 *)(*param_1 * 2 + param_2 + -1);
        local_8 = (undefined1 *)(*param_1 * 4 + param_2 + -1);
        for (; local_c < *param_1; local_c = local_c + 1) {
          *local_8 = *local_10;
          puVar1 = local_10 + -1;
          local_8[-1] = *puVar1;
          local_8[-2] = *puVar1;
          local_8[-3] = *puVar1;
          local_8 = local_8 + -4;
          local_10 = local_10 + -2;
        }
      }
      else {
        local_c = 0;
        local_10 = (undefined1 *)(*param_1 * 4 + param_2 + -1);
        local_8 = (undefined1 *)(*param_1 * 8 + param_2 + -1);
        for (; local_c < *param_1; local_c = local_c + 1) {
          *local_8 = *local_10;
          local_8[-1] = local_10[-1];
          puVar1 = local_10 + -2;
          local_8[-2] = *puVar1;
          local_8[-3] = local_10[-3];
          local_8[-4] = *puVar1;
          local_8[-5] = local_10[-3];
          local_8[-6] = *puVar1;
          local_8[-7] = local_10[-3];
          local_8 = local_8 + -8;
          local_10 = local_10 + -4;
        }
      }
    }
    *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + '\x02';
    *(byte *)(param_1 + 2) = (byte)param_1[2] | 2;
    *(char *)((int)param_1 + 0xb) = *(char *)((int)param_1 + 9) * *(char *)((int)param_1 + 10);
    param_1[1] = (uint)*(byte *)((int)param_1 + 0xb) * *param_1 + 7 >> 3;
  }
  return;
}


