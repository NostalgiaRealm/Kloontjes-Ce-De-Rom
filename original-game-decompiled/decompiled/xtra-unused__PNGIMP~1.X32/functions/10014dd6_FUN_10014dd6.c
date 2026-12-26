
/* ==== FUN_10014dd6 @ 10014dd6 ==== 
 * signature: undefined __cdecl FUN_10014dd6(int * param_1)
 * body: 10014dd6-100150bf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10014dd6(int *param_1)

{
  void *pvVar1;
  
  pvVar1 = FUN_1000fc25(param_1,((uint)*(byte *)((int)param_1 + 0xe3) *
                                 (uint)*(byte *)((int)param_1 + 0xe6) * param_1[0x22] + 7 >> 3) + 1)
  ;
  param_1[0x2a] = (int)pvVar1;
  *(undefined1 *)param_1[0x2a] = 0;
  if ((*(byte *)(param_1 + 0x38) & 0x10) != 0) {
    pvVar1 = FUN_1000fc25(param_1,param_1[0x25] + 1);
    param_1[0x2c] = (int)pvVar1;
    *(undefined1 *)param_1[0x2c] = 1;
  }
  if ((*(byte *)(param_1 + 0x38) & 0xe0) != 0) {
    pvVar1 = FUN_1000fc25(param_1,((uint)*(byte *)((int)param_1 + 0xe3) *
                                   (uint)*(byte *)((int)param_1 + 0xe6) * param_1[0x22] + 7 >> 3) +
                                  1);
    param_1[0x2b] = (int)pvVar1;
    _memset((void *)param_1[0x2b],0,
            ((uint)*(byte *)((int)param_1 + 0xe3) * (uint)*(byte *)((int)param_1 + 0xe6) *
             param_1[0x22] + 7 >> 3) + 1);
    if ((*(byte *)(param_1 + 0x38) & 0x20) != 0) {
      pvVar1 = FUN_1000fc25(param_1,param_1[0x25] + 1);
      param_1[0x2d] = (int)pvVar1;
      *(undefined1 *)param_1[0x2d] = 2;
    }
    if ((*(byte *)(param_1 + 0x38) & 0x40) != 0) {
      pvVar1 = FUN_1000fc25(param_1,param_1[0x25] + 1);
      param_1[0x2e] = (int)pvVar1;
      *(undefined1 *)param_1[0x2e] = 3;
    }
    if ((*(byte *)(param_1 + 0x38) & 0x80) != 0) {
      pvVar1 = FUN_1000fc25(param_1,param_1[0x25] + 1);
      param_1[0x2f] = (int)pvVar1;
      *(undefined1 *)param_1[0x2f] = 4;
    }
  }
  if ((char)param_1[0x37] == '\0') {
    param_1[0x24] = param_1[0x23];
    param_1[0x26] = param_1[0x22];
  }
  else if ((*(byte *)(param_1 + 0x19) & 2) == 0) {
    param_1[0x24] = ((param_1[0x23] + DAT_1002f290 + -1) - _DAT_1002f270) / DAT_1002f290;
    param_1[0x26] = ((param_1[0x22] + DAT_1002f250 + -1) - _DAT_1002f230) / DAT_1002f250;
  }
  else {
    param_1[0x24] = param_1[0x23];
    param_1[0x26] = param_1[0x22];
  }
  *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
  *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
  return;
}


