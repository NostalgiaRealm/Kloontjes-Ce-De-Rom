
/* ==== FUN_100058f0 @ 100058f0 ==== 
 * signature: undefined4 __stdcall FUN_100058f0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 100058f0-1000591a
 */

undefined4 FUN_100058f0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0x80040050;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  *param_3 = *(undefined4 *)(param_1 + 0x14);
  return 0;
}


