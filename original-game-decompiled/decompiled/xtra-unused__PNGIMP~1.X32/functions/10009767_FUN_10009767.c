
/* ==== FUN_10009767 @ 10009767 ==== 
 * signature: undefined __cdecl FUN_10009767(int param_1, int * param_2)
 * body: 10009767-100099f2
 */

void __cdecl FUN_10009767(int param_1,int *param_2)

{
  if (((*(byte *)(param_1 + 0x65) & 0x10) == 0) || (*(char *)((int)param_2 + 0x19) != '\x03')) {
    if ((*(byte *)(param_1 + 0x65) & 0x10) != 0) {
      if (*(short *)(param_1 + 0xda) != 0) {
        *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 4;
      }
      if (*(byte *)(param_2 + 6) < 8) {
        *(undefined1 *)(param_2 + 6) = 8;
      }
      *(undefined2 *)((int)param_2 + 0x16) = 0;
    }
  }
  else {
    if (*(short *)(param_1 + 0xda) == 0) {
      *(undefined1 *)((int)param_2 + 0x19) = 2;
    }
    else {
      *(undefined1 *)((int)param_2 + 0x19) = 6;
    }
    *(undefined1 *)(param_2 + 6) = 8;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
  }
  if ((*(byte *)(param_1 + 100) & 0x80) != 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) & 0xfb;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
    *(undefined4 *)((int)param_2 + 0x4e) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)((int)param_2 + 0x52) = *(undefined4 *)(param_1 + 0xf4);
    *(undefined2 *)((int)param_2 + 0x56) = *(undefined2 *)(param_1 + 0xf8);
  }
  if (((*(byte *)(param_1 + 0x65) & 4) != 0) && ((char)param_2[6] == '\x10')) {
    *(undefined1 *)(param_2 + 6) = 8;
  }
  if (((*(byte *)(param_1 + 100) & 0x40) != 0) &&
     ((((*(char *)((int)param_2 + 0x19) == '\x02' || (*(char *)((int)param_2 + 0x19) == '\x06')) &&
       (*(int *)(param_1 + 0x1a0) != 0)) && ((char)param_2[6] == '\b')))) {
    *(undefined1 *)((int)param_2 + 0x19) = 3;
  }
  if (((*(byte *)(param_1 + 100) & 4) != 0) && (*(byte *)(param_2 + 6) < 8)) {
    *(undefined1 *)(param_2 + 6) = 8;
  }
  if (((*(byte *)(param_1 + 0x65) & 0x40) != 0) && ((*(byte *)((int)param_2 + 0x19) & 2) == 0)) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 2;
  }
  if (*(char *)((int)param_2 + 0x19) == '\x03') {
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
  }
  else if ((*(byte *)((int)param_2 + 0x19) & 2) == 0) {
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
  }
  else {
    *(undefined1 *)((int)param_2 + 0x1d) = 3;
  }
  if ((*(byte *)((int)param_2 + 0x19) & 4) != 0) {
    *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
  }
  *(char *)((int)param_2 + 0x1e) = (char)param_2[6] * *(char *)((int)param_2 + 0x1d);
  param_2[3] = (uint)*(byte *)((int)param_2 + 0x1e) * *param_2 + 7 >> 3;
  return;
}


