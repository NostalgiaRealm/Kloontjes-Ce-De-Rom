
/* ==== FUN_1328_00aa @ 1328:00aa ==== 
 * signature: undefined4 __stdcall16far FUN_1328_00aa(int param_1)
 * body: 1328:00aa-1328:00d8;1328:00da-1328:00e1
 */

undefined4 __stdcall16far FUN_1328_00aa(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x20)) {
    return CONCAT22(*(undefined2 *)(param_1 * 0xe + -0xbe8),*(undefined2 *)(param_1 * 0xe + -0xbea))
    ;
  }
  return 0;
}


