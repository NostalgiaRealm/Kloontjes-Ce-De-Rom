
/* ==== FUN_1300_11b4 @ 1300:11b4 ==== 
 * signature: undefined2 __stdcall16far FUN_1300_11b4(void)
 * body: 1300:11b4-1300:11e3
 */

undefined2 __stdcall16far FUN_1300_11b4(void)

{
  int in_stack_00000010;
  undefined2 in_stack_00000012;
  
  FUN_1010_0bd8(0,0,0,0,(undefined2 *)(in_stack_00000010 + 4),in_stack_00000012);
  *(byte *)(in_stack_00000010 + 0xc) = *(byte *)(in_stack_00000010 + 0xc) | 0x80;
  return 0;
}


