
/* ==== FUN_00462a86 @ 00462a86 ==== 
 * signature: undefined4 __stdcall FUN_00462a86(int * param_1)
 * body: 00462a86-00462a99
 */

undefined4 FUN_00462a86(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*param_1 + 4);
  }
  return uVar1;
}


