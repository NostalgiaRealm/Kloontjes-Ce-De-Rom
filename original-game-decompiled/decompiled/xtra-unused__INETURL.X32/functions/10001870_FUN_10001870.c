
/* ==== FUN_10001870 @ 10001870 ==== 
 * signature: undefined4 __stdcall FUN_10001870(int param_1, int param_2, char * param_3, undefined4 * param_4)
 * body: 10001870-100018d5
 */

undefined4 FUN_10001870(int param_1,int param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 == 1) {
    _strncpy(param_3,(char *)(iVar1 + 0x5c),0x40);
    *param_4 = *(undefined4 *)(iVar1 + 0x9c);
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  _strncpy(param_3,(char *)(iVar1 + 0x18),0x40);
  *param_4 = *(undefined4 *)(iVar1 + 0x58);
  return 0;
}


