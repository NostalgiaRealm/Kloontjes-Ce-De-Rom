
/* ==== FUN_10001530 @ 10001530 ==== 
 * signature: undefined4 __stdcall FUN_10001530(LPCSTR param_1, undefined4 param_2)
 * body: 10001530-10001567
 */

undefined4 FUN_10001530(LPCSTR param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = '\0';
  (*DAT_10011cc8)(param_1,param_2);
  if (*param_1 == '\0') {
    return 1;
  }
  uVar1 = FUN_10001450(param_1);
  return uVar1;
}


