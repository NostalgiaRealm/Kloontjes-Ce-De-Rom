
/* ==== FUN_004b1ebc @ 004b1ebc ==== 
 * signature: char __stdcall FUN_004b1ebc(undefined4 param_1)
 * body: 004b1ebc-004b1ed4
 */

char FUN_004b1ebc(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004b1f52(param_1,0,(short *)0x1f);
  return '\x01' - (iVar1 == 0);
}


