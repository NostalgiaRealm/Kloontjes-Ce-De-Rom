
/* ==== FUN_1002cf10 @ 1002cf10 ==== 
 * signature: undefined4 __cdecl FUN_1002cf10(int param_1, int param_2)
 * body: 1002cf10-1002cf6e
 */

undefined4 __cdecl FUN_1002cf10(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 local_8;
  
  uVar1 = FUN_10009d80();
  for (local_8 = 0; local_8 < (short)uVar1; local_8 = local_8 + 1) {
    *(undefined1 *)(local_8 + param_1) = *(undefined1 *)(local_8 + param_2);
  }
  return CONCAT22(local_8 >> 0xf,(short)uVar1);
}


