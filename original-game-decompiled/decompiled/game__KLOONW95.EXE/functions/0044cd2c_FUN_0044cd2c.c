
/* ==== FUN_0044cd2c @ 0044cd2c ==== 
 * signature: undefined4 __stdcall FUN_0044cd2c(void)
 * body: 0044cd2c-0044cd64
 */

undefined4 FUN_0044cd2c(void)

{
  int iVar1;
  int in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000028;
  
  if (((*in_stack_00000028 == 0) || (in_stack_0000001c == *in_stack_00000028)) &&
     (iVar1 = FUN_00504780(in_stack_00000028 + 1,in_stack_00000020), iVar1 != 0)) {
    *(undefined4 *)((int)in_stack_00000028 + 0x122) = 1;
    return 0xffffffff;
  }
  return 0;
}


