
/* ==== FUN_10005ab0 @ 10005ab0 ==== 
 * signature: undefined4 __stdcall FUN_10005ab0(int param_1, undefined4 * param_2)
 * body: 10005ab0-10005add
 */

undefined4 FUN_10005ab0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x68) == '\0') {
    *param_2 = 0;
    return 0x80040050;
  }
  *param_2 = *(undefined4 *)(iVar1 + 0x70);
  return *(undefined4 *)(iVar1 + 0x6c);
}


