
/* ==== FUN_1608_b876 @ 1608:b876 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_b876(void)
 * body: 1608:b876-1608:b89e;1608:b8a0-1608:b8f9
 */

undefined2 __stdcall16far FUN_1608_b876(void)

{
  code *pcVar1;
  int in_stack_00000012;
  int *in_stack_00000014;
  undefined2 local_a;
  undefined4 local_6;
  
  if (*in_stack_00000014 == 0x6d69) {
    if (((int *)in_stack_00000014)[1] == 0x75) {
      if (in_stack_00000012 == 1) {
        pcVar1 = (code *)0xc194;
      }
      else {
        pcVar1 = (code *)0xc272;
      }
    }
    else {
      if (((int *)in_stack_00000014)[1] != 0x77) goto LAB_1608_b892;
      if (in_stack_00000012 == 1) {
        pcVar1 = (code *)0xb946;
      }
      else {
        pcVar1 = (code *)0xbb8a;
      }
    }
    local_6 = (code *)CONCAT22((uint *)&UINT_1628_1608,pcVar1);
  }
  else {
LAB_1608_b892:
    local_6 = (code *)0x0;
    local_a = 0;
  }
  if (local_6 != (code *)0x0) {
    local_a = (*(code *)local_6)();
  }
  return local_a;
}


