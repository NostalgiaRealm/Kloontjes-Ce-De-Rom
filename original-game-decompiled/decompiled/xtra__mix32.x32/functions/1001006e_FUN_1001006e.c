
/* ==== FUN_1001006e @ 1001006e ==== 
 * signature: undefined4 __stdcall FUN_1001006e(void)
 * body: 1001006e-10010073;1001008b-100100b3
 */

undefined4 FUN_1001006e(void)

{
  int *piVar1;
  int unaff_EBX;
  undefined4 in_stack_00000010;
  int in_stack_0000012c;
  
  if (unaff_EBX != 0) {
    piVar1 = *(int **)(*(int *)(in_stack_0000012c + 4) + 0xc);
    (**(code **)(*piVar1 + 0x10))(piVar1);
  }
  return in_stack_00000010;
}


