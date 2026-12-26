
/* ==== FUN_10002030 @ 10002030 ==== 
 * signature: undefined __stdcall FUN_10002030(int param_1, ushort param_2, undefined2 * param_3, byte param_4)
 * body: 10002030-100020db
 */

void FUN_10002030(int param_1,ushort param_2,undefined2 *param_3,byte param_4)

{
  short sVar1;
  
  if ((param_2 & 0x10) == 0) {
    if ((param_2 & 4) != 0) {
      *(undefined2 *)(param_1 + 0xc) = param_3[2];
    }
  }
  else {
    sVar1 = param_3[2] + *(short *)(param_1 + 0xc);
    *(short *)(param_1 + 0xc) = sVar1;
    if (sVar1 < 1) {
      *(undefined2 *)(param_1 + 0xc) = 1;
    }
  }
  if ((param_2 & 1) != 0) {
    *(undefined2 *)(param_1 + 8) = *param_3;
  }
  if ((param_2 & 2) != 0) {
    if (*(char *)(param_3 + 1) == '\0') {
      *(undefined1 *)(param_1 + 10) = 0;
    }
    else {
      if (param_4 != 0) {
        *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & ~param_4;
      }
      *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | ~param_4 & *(byte *)(param_3 + 1);
    }
  }
  if ((param_2 & 8) != 0) {
    *(undefined2 *)(param_1 + 0xe) = param_3[3];
    *(undefined2 *)(param_1 + 0x10) = param_3[4];
    *(undefined2 *)(param_1 + 0x12) = param_3[5];
  }
  return;
}


