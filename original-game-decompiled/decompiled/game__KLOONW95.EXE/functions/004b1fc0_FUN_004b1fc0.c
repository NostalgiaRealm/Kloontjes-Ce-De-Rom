
/* ==== FUN_004b1fc0 @ 004b1fc0 ==== 
 * signature: char __stdcall FUN_004b1fc0(undefined4 param_1, short param_2)
 * body: 004b1fc0-004b1fd8
 */

char FUN_004b1fc0(undefined4 param_1,short param_2)

{
  uint *puVar1;
  
  puVar1 = FUN_004a4266(0,(short *)(int)param_2);
  return '\x01' - (puVar1 == (uint *)0x0);
}


