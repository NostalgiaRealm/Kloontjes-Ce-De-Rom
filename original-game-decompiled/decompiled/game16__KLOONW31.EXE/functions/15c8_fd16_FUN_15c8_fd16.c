
/* ==== FUN_15c8_fd16 @ 15c8:fd16 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_fd16(undefined4 param_1, undefined4 param_2)
 * body: 15c8:fd16-15c8:fd2a
 */

undefined2 __stdcall16far FUN_15c8_fd16(undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)param_2 + 0x40) = param_1;
  return 0;
}


