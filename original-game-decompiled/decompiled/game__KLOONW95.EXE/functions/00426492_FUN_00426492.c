
/* ==== FUN_00426492 @ 00426492 ==== 
 * signature: undefined2 __stdcall FUN_00426492(int param_1)
 * body: 00426492-004264a8
 */

undefined2 FUN_00426492(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x80);
  }
  return uVar1;
}


