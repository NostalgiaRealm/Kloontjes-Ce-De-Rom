
/* ==== FUN_1200_06da @ 1200:06da ==== 
 * signature: undefined1 __stdcall16far FUN_1200_06da(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1200:06da-1200:06fd
 */

undefined1 __stdcall16far FUN_1200_06da(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*param_3 + 4);
  return *(undefined1 *)(param_1 * 8 + (int)uVar1 + 0x18);
}


