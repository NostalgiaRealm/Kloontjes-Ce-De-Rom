
/* ==== FUN_10001800 @ 10001800 ==== 
 * signature: undefined4 __stdcall FUN_10001800(int param_1, int param_2, char * param_3, undefined4 param_4)
 * body: 10001800-10001861
 */

undefined4 FUN_10001800(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 == 1) {
    _strncpy((char *)(iVar1 + 0x5c),param_3,0x40);
    *(undefined4 *)(iVar1 + 0x9c) = param_4;
    return 0;
  }
  if (param_2 != 2) {
    return 0x80040001;
  }
  _strncpy((char *)(iVar1 + 0x18),param_3,0x40);
  *(undefined4 *)(iVar1 + 0x58) = param_4;
  return 0;
}


