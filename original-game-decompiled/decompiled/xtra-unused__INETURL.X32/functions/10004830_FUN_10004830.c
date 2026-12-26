
/* ==== FUN_10004830 @ 10004830 ==== 
 * signature: undefined4 __stdcall FUN_10004830(int param_1, int param_2, char * param_3, undefined4 param_4)
 * body: 10004830-100048a5
 */

undefined4 FUN_10004830(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    _strncpy((char *)(*(int *)(param_1 + 4) + 0x1dbc),param_3,0x40);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1dfc) = param_4;
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  _strncpy((char *)(*(int *)(param_1 + 4) + 0x1d78),param_3,0x40);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1db8) = param_4;
  return 0;
}


