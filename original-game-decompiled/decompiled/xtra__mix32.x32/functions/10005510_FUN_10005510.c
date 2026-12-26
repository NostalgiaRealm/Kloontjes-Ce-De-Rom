
/* ==== FUN_10005510 @ 10005510 ==== 
 * signature: undefined4 __stdcall FUN_10005510(int param_1, int param_2, int param_3)
 * body: 10005510-10005560
 */

undefined4 FUN_10005510(int param_1,int param_2,int param_3)

{
  if (*(char *)(param_1 + 0x18) != '\0') {
    return 0x80040051;
  }
  if (param_2 != 0) {
    return 0x80040055;
  }
  if ((-1 < param_3) && (param_3 < 3)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(int *)(param_1 + 0x14) = param_3;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0x18) = 1;
    return 0;
  }
  return 0x80040056;
}


