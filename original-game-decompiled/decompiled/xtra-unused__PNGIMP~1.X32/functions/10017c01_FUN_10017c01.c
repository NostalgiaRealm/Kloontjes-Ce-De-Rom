
/* ==== FUN_10017c01 @ 10017c01 ==== 
 * signature: undefined __cdecl FUN_10017c01(int * param_1)
 * body: 10017c01-10017e39
 */

void __cdecl FUN_10017c01(int *param_1)

{
  uint _Size;
  uint uVar1;
  uint local_18;
  uint local_14;
  ushort *local_8;
  
  _Size = param_1[8];
  while( true ) {
    uVar1 = (param_1[0xc] - param_1[0x1a]) - param_1[0x18];
    if (((uVar1 != 0) || (param_1[0x18] != 0)) || (local_18 = _Size, param_1[0x1a] != 0)) {
      if (uVar1 == 0xffffffff) {
        local_18 = 0xfffffffe;
      }
      else {
        local_18 = uVar1;
        if (param_1[8] + -0x106 + _Size <= (uint)param_1[0x18]) {
          FID_conflict__memcpy((void *)param_1[0xb],(void *)(param_1[0xb] + _Size),_Size);
          param_1[0x19] = param_1[0x19] - _Size;
          param_1[0x18] = param_1[0x18] - _Size;
          param_1[0x14] = param_1[0x14] - _Size;
          local_14 = param_1[0x10];
          local_8 = (ushort *)(param_1[0xe] + local_14 * 2);
          do {
            local_8 = local_8 + -1;
            if (*local_8 < _Size) {
              *local_8 = 0;
            }
            else {
              *local_8 = *local_8 - (short)_Size;
            }
            local_14 = local_14 + -1;
          } while (local_14 != 0);
          local_8 = (ushort *)(_Size * 2 + param_1[0xd]);
          local_14 = _Size;
          do {
            local_8 = local_8 + -1;
            if (*local_8 < _Size) {
              *local_8 = 0;
            }
            else {
              *local_8 = *local_8 - (short)_Size;
            }
            local_14 = local_14 - 1;
          } while (local_14 != 0);
          local_18 = uVar1 + _Size;
        }
      }
    }
    if (*(int *)(*param_1 + 4) == 0) break;
    uVar1 = FUN_10017711((int *)*param_1,(void *)(param_1[0x1a] + param_1[0x18] + param_1[0xb]),
                         local_18);
    param_1[0x1a] = param_1[0x1a] + uVar1;
    if (2 < (uint)param_1[0x1a]) {
      param_1[0xf] = (uint)*(byte *)(param_1[0x18] + param_1[0xb]);
      param_1[0xf] = ((uint)*(byte *)(param_1[0x18] + 1 + param_1[0xb]) ^
                     param_1[0xf] << (*(byte *)(param_1 + 0x13) & 0x1f)) & param_1[0x12];
    }
    if (0x105 < (uint)param_1[0x1a]) {
      return;
    }
    if (*(int *)(*param_1 + 4) == 0) {
      return;
    }
  }
  return;
}


