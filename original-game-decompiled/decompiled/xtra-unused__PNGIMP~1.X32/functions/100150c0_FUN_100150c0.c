
/* ==== FUN_100150c0 @ 100150c0 ==== 
 * signature: undefined __cdecl FUN_100150c0(int * param_1)
 * body: 100150c0-100153ad
 */

void __cdecl FUN_100150c0(int *param_1)

{
  uint uVar1;
  
  param_1[0x29] = param_1[0x29] + 1;
  if ((uint)param_1[0x24] <= (uint)param_1[0x29]) {
    if ((char)param_1[0x37] != '\0') {
      param_1[0x29] = 0;
      if ((*(byte *)(param_1 + 0x19) & 2) == 0) {
        while (*(char *)((int)param_1 + 0xdd) = *(char *)((int)param_1 + 0xdd) + '\x01',
              *(byte *)((int)param_1 + 0xdd) < 7) {
          param_1[0x26] =
               (uint)(((&DAT_1002f250)[*(byte *)((int)param_1 + 0xdd)] + param_1[0x22] + -1) -
                     *(int *)(&DAT_1002f230 + (uint)*(byte *)((int)param_1 + 0xdd) * 4)) /
               (uint)(&DAT_1002f250)[*(byte *)((int)param_1 + 0xdd)];
          param_1[0x24] =
               (uint)(((&DAT_1002f290)[*(byte *)((int)param_1 + 0xdd)] + param_1[0x23] + -1) -
                     *(int *)(&DAT_1002f270 + (uint)*(byte *)((int)param_1 + 0xdd) * 4)) /
               (uint)(&DAT_1002f290)[*(byte *)((int)param_1 + 0xdd)];
          if (((*(byte *)(param_1 + 0x19) & 2) != 0) ||
             ((param_1[0x26] != 0 && (param_1[0x24] != 0)))) break;
        }
      }
      else {
        *(char *)((int)param_1 + 0xdd) = *(char *)((int)param_1 + 0xdd) + '\x01';
      }
      if (*(byte *)((int)param_1 + 0xdd) < 7) {
        if (param_1[0x2b] == 0) {
          return;
        }
        _memset((void *)param_1[0x2b],0,
                ((uint)*(byte *)((int)param_1 + 0xe3) * (uint)*(byte *)((int)param_1 + 0xe6) *
                 param_1[0x22] + 7 >> 3) + 1);
        return;
      }
    }
    do {
      uVar1 = FUN_1001718a((int *)param_1[0x1a],4);
      if ((uVar1 != 0) && (uVar1 != 1)) {
        if (*(int *)(param_1[0x1a] + 0x18) == 0) {
          FUN_100054e0(param_1,s_zlib_error_100303ac);
        }
        else {
          FUN_100054e0(param_1,*(undefined4 *)(param_1[0x1a] + 0x18));
        }
      }
      if ((*(int *)(param_1[0x1a] + 0x10) == 0) && (uVar1 == 0)) {
        FUN_10013dc9(param_1,(byte *)param_1[0x1b],param_1[0x1c]);
        *(int *)(param_1[0x1a] + 0xc) = param_1[0x1b];
        *(int *)(param_1[0x1a] + 0x10) = param_1[0x1c];
      }
    } while (uVar1 != 1);
    if (*(uint *)(param_1[0x1a] + 0x10) < (uint)param_1[0x1c]) {
      FUN_10013dc9(param_1,(byte *)param_1[0x1b],param_1[0x1c] - *(int *)(param_1[0x1a] + 0x10));
    }
    FUN_10016e31(param_1[0x1a]);
  }
  return;
}


