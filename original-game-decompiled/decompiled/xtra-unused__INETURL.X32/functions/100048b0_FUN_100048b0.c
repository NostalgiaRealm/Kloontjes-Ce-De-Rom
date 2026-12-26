
/* ==== FUN_100048b0 @ 100048b0 ==== 
 * signature: undefined4 __stdcall FUN_100048b0(int param_1, int param_2, char * param_3, undefined4 * param_4)
 * body: 100048b0-10004929
 */

undefined4 FUN_100048b0(int param_1,int param_2,char *param_3,undefined4 *param_4)

{
  if (param_2 == 1) {
    _strncpy(param_3,(char *)(*(int *)(param_1 + 4) + 0x1dbc),0x40);
    *param_4 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1dfc);
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  _strncpy(param_3,(char *)(*(int *)(param_1 + 4) + 0x1d78),0x40);
  *param_4 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1db8);
  return 0;
}


