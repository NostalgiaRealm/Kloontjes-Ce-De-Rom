
/* ==== FUN_10016393 @ 10016393 ==== 
 * signature: float10 __cdecl FUN_10016393(int param_1, int param_2)
 * body: 10016393-10016426
 */

float10 __cdecl FUN_10016393(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_10016455(param_2);
  if (iVar1 == 0) {
    FUN_100164d5();
    FUN_10016427(param_1);
  }
  else {
    FUN_100164d5();
    iVar1 = FUN_10018753();
    if (iVar1 == 0) {
      FUN_10016427(param_1);
    }
  }
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}


