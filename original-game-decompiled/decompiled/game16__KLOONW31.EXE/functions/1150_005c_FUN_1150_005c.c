
/* ==== FUN_1150_005c @ 1150:005c ==== 
 * signature: undefined2 __stdcall16far FUN_1150_005c(void)
 * body: 1150:005c-1150:0072;1150:0074-1150:00af
 */

undefined2 __stdcall16far FUN_1150_005c(void)

{
  int unaff_SS;
  byte *in_stack_00000010;
  int in_stack_00000014;
  uint local_8 [2];
  uint local_4;
  
  if (in_stack_00000014 < 1) {
    return 0;
  }
  FUN_10a0_001a((uint *)CONCAT22(unaff_SS,local_8),in_stack_00000010,in_stack_00000014);
  local_4 = local_8[0];
  if ((*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xc) != 0) || (*(int *)&DAT_1628_039a != 0)) {
    FUN_1360_08c8((int *)0x0,(int *)&local_4,unaff_SS);
  }
  return local_4;
}


