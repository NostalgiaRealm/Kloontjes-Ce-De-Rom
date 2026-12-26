
/* ==== FUN_1000efe7 @ 1000efe7 ==== 
 * signature: undefined __cdecl FUN_1000efe7(int * param_1, void * param_2)
 * body: 1000efe7-1000f19a;1000f1a0-1000f1b3;1000f1d0-1000f341
 */

void __cdecl FUN_1000efe7(int *param_1,void *param_2)

{
  if ((param_1[0x29] == 0) && (*(char *)((int)param_1 + 0xdd) == '\0')) {
    FUN_10014dd6(param_1);
  }
  if (((char)param_1[0x37] != '\0') && ((*(byte *)(param_1 + 0x19) & 2) != 0)) {
    switch(*(undefined1 *)((int)param_1 + 0xdd)) {
    case 0:
      if ((*(byte *)(param_1 + 0x29) & 7) != 0) {
        FUN_100150c0(param_1);
        return;
      }
      break;
    case 1:
      if (((*(byte *)(param_1 + 0x29) & 7) != 0) || ((uint)param_1[0x22] < 5)) {
        FUN_100150c0(param_1);
        return;
      }
      break;
    case 2:
      if (((byte)param_1[0x29] & 7) != 4) {
        FUN_100150c0(param_1);
        return;
      }
      break;
    case 3:
      if (((*(byte *)(param_1 + 0x29) & 3) != 0) || ((uint)param_1[0x22] < 3)) {
        FUN_100150c0(param_1);
        return;
      }
      break;
    case 4:
      if (((byte)param_1[0x29] & 3) != 2) {
        FUN_100150c0(param_1);
        return;
      }
      break;
    case 5:
      if (((*(byte *)(param_1 + 0x29) & 1) != 0) || ((uint)param_1[0x22] < 2)) {
        FUN_100150c0(param_1);
        return;
      }
      break;
    case 6:
      if ((*(byte *)(param_1 + 0x29) & 1) == 0) {
        FUN_100150c0(param_1);
        return;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)((int)param_1 + 0xe1);
  param_1[0x30] = param_1[0x26];
  *(undefined1 *)((int)param_1 + 0xca) = *(undefined1 *)((int)param_1 + 0xe6);
  *(undefined1 *)((int)param_1 + 0xc9) = *(undefined1 *)((int)param_1 + 0xe3);
  *(char *)((int)param_1 + 0xcb) = *(char *)((int)param_1 + 0xc9) * *(char *)((int)param_1 + 0xca);
  param_1[0x31] = (uint)*(byte *)((int)param_1 + 0xcb) * param_1[0x30] + 7 >> 3;
  FID_conflict__memcpy((void *)(param_1[0x2a] + 1),param_2,param_1[0x31]);
  if (((((char)param_1[0x37] == '\0') || (5 < *(byte *)((int)param_1 + 0xdd))) ||
      ((*(byte *)(param_1 + 0x19) & 2) == 0)) ||
     (FUN_100153ae((uint *)(param_1 + 0x30),(undefined1 *)(param_1[0x2a] + 1),
                   (uint)*(byte *)((int)param_1 + 0xdd)), param_1[0x30] != 0)) {
    if (param_1[0x19] != 0) {
      FUN_10015f50((int)param_1);
    }
    FUN_1001571f(param_1,(int)(param_1 + 0x30));
  }
  else {
    FUN_100150c0(param_1);
  }
  return;
}


