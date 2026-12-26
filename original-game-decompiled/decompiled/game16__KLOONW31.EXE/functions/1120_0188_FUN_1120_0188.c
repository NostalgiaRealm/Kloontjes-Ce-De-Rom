
/* ==== FUN_1120_0188 @ 1120:0188 ==== 
 * signature: undefined2 __stdcall16far FUN_1120_0188(undefined4 * param_1, int param_2)
 * body: 1120:0188-1120:01b0
 */

undefined2 __stdcall16far FUN_1120_0188(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = 1;
  if ((param_2 != 0 || param_1 != (undefined4 *)0x0) && (*(long *)*param_1 != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


