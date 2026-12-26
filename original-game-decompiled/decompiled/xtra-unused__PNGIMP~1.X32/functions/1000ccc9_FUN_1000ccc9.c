
/* ==== FUN_1000ccc9 @ 1000ccc9 ==== 
 * signature: undefined __cdecl FUN_1000ccc9(uint * param_1, byte * param_2, int param_3, int param_4, byte param_5)
 * body: 1000ccc9-1000d21a;1000d220-1000d233;1000d250-1000d254
 */

void __cdecl FUN_1000ccc9(uint *param_1,byte *param_2,int param_3,int param_4,byte param_5)

{
  undefined2 uVar1;
  byte local_1c;
  byte local_18;
  byte local_14;
  byte local_10;
  byte *local_c;
  uint local_8;
  
  if (((param_2 != (byte *)0x0) && (param_1 != (uint *)0x0)) &&
     (((*(byte *)((int)param_1 + 9) < 9 && (param_3 != 0)) ||
      ((*(char *)((int)param_1 + 9) == '\x10' && (param_4 != 0)))))) {
    switch((char)param_1[2]) {
    case '\0':
      if (*(char *)((int)param_1 + 9) == '\b') {
        local_c = param_2;
        for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
          *local_c = *(byte *)((uint)*local_c + param_3);
          local_c = local_c + 1;
        }
      }
      else if (*(char *)((int)param_1 + 9) == '\x10') {
        local_c = param_2;
        for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
          uVar1 = *(undefined2 *)
                   (*(int *)(param_4 + ((int)(uint)local_c[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*local_c * 2);
          *local_c = (byte)((ushort)uVar1 >> 8);
          local_1c = (byte)uVar1;
          local_c[1] = local_1c;
          local_c = local_c + 2;
        }
      }
      break;
    case '\x02':
      if (*(char *)((int)param_1 + 9) == '\b') {
        local_c = param_2;
        for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
          *local_c = *(byte *)((uint)*local_c + param_3);
          local_c[1] = *(byte *)((uint)local_c[1] + param_3);
          local_c[2] = *(byte *)((uint)local_c[2] + param_3);
          local_c = local_c + 3;
        }
      }
      else if (*(char *)((int)param_1 + 9) == '\x10') {
        local_c = param_2;
        for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
          uVar1 = *(undefined2 *)
                   (*(int *)(param_4 + ((int)(uint)local_c[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*local_c * 2);
          *local_c = (byte)((ushort)uVar1 >> 8);
          local_10 = (byte)uVar1;
          local_c[1] = local_10;
          uVar1 = *(undefined2 *)
                   (*(int *)(param_4 + ((int)(uint)local_c[3] >> (param_5 & 0x1f)) * 4) +
                   (uint)local_c[2] * 2);
          local_c[2] = (byte)((ushort)uVar1 >> 8);
          local_10 = (byte)uVar1;
          local_c[3] = local_10;
          uVar1 = *(undefined2 *)
                   (*(int *)(param_4 + ((int)(uint)local_c[5] >> (param_5 & 0x1f)) * 4) +
                   (uint)local_c[4] * 2);
          local_c[4] = (byte)((ushort)uVar1 >> 8);
          local_10 = (byte)uVar1;
          local_c[5] = local_10;
          local_c = local_c + 6;
        }
      }
      break;
    case '\x04':
      if (*(char *)((int)param_1 + 9) == '\b') {
        local_c = param_2;
        for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
          *local_c = *(byte *)((uint)*local_c + param_3);
          local_c = local_c + 2;
        }
      }
      else if (*(char *)((int)param_1 + 9) == '\x10') {
        local_c = param_2;
        for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
          uVar1 = *(undefined2 *)
                   (*(int *)(param_4 + ((int)(uint)local_c[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*local_c * 2);
          *local_c = (byte)((ushort)uVar1 >> 8);
          local_18 = (byte)uVar1;
          local_c[1] = local_18;
          local_c = local_c + 4;
        }
      }
      break;
    case '\x06':
      if (*(char *)((int)param_1 + 9) == '\b') {
        local_c = param_2;
        for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
          *local_c = *(byte *)((uint)*local_c + param_3);
          local_c[1] = *(byte *)((uint)local_c[1] + param_3);
          local_c[2] = *(byte *)((uint)local_c[2] + param_3);
          local_c = local_c + 4;
        }
      }
      else if (*(char *)((int)param_1 + 9) == '\x10') {
        local_c = param_2;
        for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
          uVar1 = *(undefined2 *)
                   (*(int *)(param_4 + ((int)(uint)local_c[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*local_c * 2);
          *local_c = (byte)((ushort)uVar1 >> 8);
          local_14 = (byte)uVar1;
          local_c[1] = local_14;
          uVar1 = *(undefined2 *)
                   (*(int *)(param_4 + ((int)(uint)local_c[3] >> (param_5 & 0x1f)) * 4) +
                   (uint)local_c[2] * 2);
          local_c[2] = (byte)((ushort)uVar1 >> 8);
          local_14 = (byte)uVar1;
          local_c[3] = local_14;
          uVar1 = *(undefined2 *)
                   (*(int *)(param_4 + ((int)(uint)local_c[5] >> (param_5 & 0x1f)) * 4) +
                   (uint)local_c[4] * 2);
          local_c[4] = (byte)((ushort)uVar1 >> 8);
          local_14 = (byte)uVar1;
          local_c[5] = local_14;
          local_c = local_c + 8;
        }
      }
    }
  }
  return;
}


