
/* ==== FUN_1002c1e8 @ 1002c1e8 ==== 
 * signature: float10 __cdecl FUN_1002c1e8(int param_1, int param_2)
 * body: 1002c1e8-1002c27b
 */

float10 __cdecl FUN_1002c1e8(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_1002c2d8(param_2);
  if (iVar1 == 0) {
    FUN_1002c379();
    FUN_1002c2a1(param_1);
  }
  else {
    FUN_1002c379();
    iVar1 = FUN_1002c34b();
    if (iVar1 == 0) {
      FUN_1002c2a1(param_1);
    }
  }
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}


