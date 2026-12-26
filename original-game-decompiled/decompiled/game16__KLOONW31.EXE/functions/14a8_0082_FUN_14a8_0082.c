
/* ==== FUN_14a8_0082 @ 14a8:0082 ==== 
 * signature: undefined1 __stdcall16far FUN_14a8_0082(char * param_1, undefined2 param_2)
 * body: 14a8:0082-14a8:00bb
 */

undefined1 __stdcall16far FUN_14a8_0082(char *param_1,undefined2 param_2)

{
  int iVar1;
  int in_DX;
  
  if (*param_1 == '\x10') {
    iVar1 = FUN_1010_01b6(*(undefined4 *)(param_1 + 4));
    if (in_DX != 0 || iVar1 != 0) {
      return *(undefined1 *)(iVar1 + 0xe);
    }
  }
  return 0;
}


