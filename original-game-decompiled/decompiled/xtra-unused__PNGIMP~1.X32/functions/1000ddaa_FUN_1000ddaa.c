
/* ==== FUN_1000ddaa @ 1000ddaa ==== 
 * signature: undefined __cdecl FUN_1000ddaa(uint * param_1, byte * param_2, int param_3, int param_4)
 * body: 1000ddaa-1000e04a
 */

void __cdecl FUN_1000ddaa(uint *param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte *local_10;
  uint local_c;
  byte *local_8;
  
  if ((param_2 != (byte *)0x0) && (param_1 != (uint *)0x0)) {
    if (((char)param_1[2] == '\x02') && ((param_3 != 0 && (*(char *)((int)param_1 + 9) == '\b')))) {
      local_10 = param_2;
      local_8 = param_2;
      for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
        bVar3 = *local_10;
        pbVar1 = local_10 + 1;
        pbVar2 = local_10 + 2;
        local_10 = local_10 + 3;
        *local_8 = *(byte *)(((uint)(bVar3 >> 3) << 10 | (uint)(*pbVar1 >> 3) << 5 |
                             (uint)(*pbVar2 >> 3)) + param_3);
        local_8 = local_8 + 1;
      }
      *(undefined1 *)(param_1 + 2) = 3;
      *(undefined1 *)((int)param_1 + 10) = 1;
      *(undefined1 *)((int)param_1 + 0xb) = *(undefined1 *)((int)param_1 + 9);
      param_1[1] = (uint)*(byte *)((int)param_1 + 0xb) * *param_1 + 7 >> 3;
    }
    else if (((char)param_1[2] == '\x06') &&
            ((param_3 != 0 && (*(char *)((int)param_1 + 9) == '\b')))) {
      local_10 = param_2;
      local_8 = param_2;
      for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
        bVar3 = *local_10;
        pbVar1 = local_10 + 1;
        pbVar2 = local_10 + 2;
        local_10 = local_10 + 4;
        *local_8 = *(byte *)(((uint)(*pbVar1 >> 3) << 5 | (uint)(bVar3 >> 3) << 10 |
                             (uint)(*pbVar2 >> 3)) + param_3);
        local_8 = local_8 + 1;
      }
      *(undefined1 *)(param_1 + 2) = 3;
      *(undefined1 *)((int)param_1 + 10) = 1;
      *(undefined1 *)((int)param_1 + 0xb) = *(undefined1 *)((int)param_1 + 9);
      param_1[1] = (uint)*(byte *)((int)param_1 + 0xb) * *param_1 + 7 >> 3;
    }
    else if (((char)param_1[2] == '\x03') &&
            ((param_4 != 0 && (*(char *)((int)param_1 + 9) == '\b')))) {
      local_10 = param_2;
      for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
        *local_10 = *(byte *)((uint)*local_10 + param_4);
        local_10 = local_10 + 1;
      }
    }
  }
  return;
}


