
/* ==== FUN_10008650 @ 10008650 ==== 
 * signature: undefined4 __stdcall FUN_10008650(int param_1, undefined4 param_2)
 * body: 10008650-1000868b
 */

undefined4 FUN_10008650(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x110) == -1) {
    return 0x80040050;
  }
  if (*(char *)(param_1 + 0x115) == '\0') {
    return 0x80040056;
  }
  *(undefined1 *)(param_1 + 0x116) = 1;
  *(undefined4 *)(param_1 + 0x10c) = param_2;
  return 0;
}


