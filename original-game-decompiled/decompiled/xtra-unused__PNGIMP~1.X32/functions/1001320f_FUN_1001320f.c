
/* ==== FUN_1001320f @ 1001320f ==== 
 * signature: undefined __cdecl FUN_1001320f(int * param_1)
 * body: 1001320f-100135af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1001320f(int *param_1)

{
  void *pvVar1;
  uint local_c;
  
  *(undefined4 *)(param_1[0x1a] + 4) = 0;
  FUN_10008919(param_1);
  if ((char)param_1[0x37] == '\0') {
    param_1[0x24] = param_1[0x23];
    param_1[0x27] = param_1[0x22];
    param_1[0x28] = param_1[0x25] + 1;
  }
  else {
    if ((*(byte *)(param_1 + 0x19) & 2) == 0) {
      param_1[0x24] = ((param_1[0x23] + DAT_1002f290 + -1) - _DAT_1002f270) / DAT_1002f290;
    }
    else {
      param_1[0x24] = param_1[0x23];
    }
    param_1[0x27] =
         (uint)(((&DAT_1002f250)[*(byte *)((int)param_1 + 0xdd)] + param_1[0x22] + -1) -
               *(int *)(&DAT_1002f230 + (uint)*(byte *)((int)param_1 + 0xdd) * 4)) /
         (uint)(&DAT_1002f250)[*(byte *)((int)param_1 + 0xdd)];
    param_1[0x28] = ((uint)*(byte *)(param_1 + 0x39) * param_1[0x27] + 7 >> 3) + 1;
  }
  local_c = (uint)*(byte *)(param_1 + 0x39);
  if (((*(byte *)(param_1 + 0x19) & 4) != 0) && (*(byte *)((int)param_1 + 0xe2) < 8)) {
    local_c = 8;
  }
  if ((*(byte *)((int)param_1 + 0x65) & 0x10) != 0) {
    if (*(char *)((int)param_1 + 0xe1) == '\x03') {
      if (*(short *)((int)param_1 + 0xda) == 0) {
        local_c = 0x18;
      }
      else {
        local_c = 0x20;
      }
    }
    else if (*(char *)((int)param_1 + 0xe1) == '\0') {
      if (local_c < 8) {
        local_c = 8;
      }
      if (*(short *)((int)param_1 + 0xda) != 0) {
        local_c = local_c << 1;
      }
    }
    else if ((*(char *)((int)param_1 + 0xe1) == '\x02') && (*(short *)((int)param_1 + 0xda) != 0)) {
      local_c = (local_c << 2) / 3;
    }
  }
  if (((*(byte *)((int)param_1 + 0x65) & 0x80) != 0) && (local_c < 0x20)) {
    local_c = 0x20;
  }
  if ((*(byte *)((int)param_1 + 0x65) & 0x40) != 0) {
    if (((*(short *)((int)param_1 + 0xda) == 0) || ((*(byte *)((int)param_1 + 0x65) & 0x10) == 0))
       && (*(char *)((int)param_1 + 0xe1) != '\x04')) {
      if (local_c < 9) {
        local_c = 0x18;
      }
      else if (local_c < 0x11) {
        local_c = 0x30;
      }
    }
    else if (local_c < 0x11) {
      local_c = 0x20;
    }
    else if (local_c < 0x21) {
      local_c = 0x40;
    }
  }
  pvVar1 = FUN_1000fc25(param_1,(local_c * (param_1[0x22] + 7U & 0xfffffff8) + 7 >> 3) +
                                ((int)(local_c + 7) >> 3) + 1);
  param_1[0x2a] = (int)pvVar1;
  pvVar1 = FUN_1000fc25(param_1,param_1[0x25] + 1);
  param_1[0x2b] = (int)pvVar1;
  _memset((void *)param_1[0x2b],0,param_1[0x25] + 1);
  param_1[0x18] = param_1[0x18] | 0x80;
  return;
}


