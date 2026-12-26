
/* ==== FUN_1001a180 @ 1001a180 ==== 
 * signature: undefined __cdecl FUN_1001a180(int param_1, int * param_2, int param_3, int param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9)
 * body: 1001a180-1001a27d
 */

void __cdecl
FUN_1001a180(int param_1,int *param_2,int param_3,int param_4,undefined1 param_5,undefined1 param_6,
            undefined1 param_7,undefined1 param_8,undefined1 param_9)

{
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    *param_2 = param_3;
    param_2[1] = param_4;
    *(undefined1 *)(param_2 + 6) = param_5;
    *(undefined1 *)((int)param_2 + 0x19) = param_6;
    *(undefined1 *)((int)param_2 + 0x1a) = param_7;
    *(undefined1 *)((int)param_2 + 0x1b) = param_8;
    *(undefined1 *)(param_2 + 7) = param_9;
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
  }
  return;
}


