
/* ==== thunk_FUN_10005ab0 @ 100011bd ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005ab0(int param_1, undefined4 * param_2)
 * body: 100011bd-100011c1
 * thunk to: FUN_10005ab0
 */

undefined4 thunk_FUN_10005ab0(int param_1,undefined4 *param_2)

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


