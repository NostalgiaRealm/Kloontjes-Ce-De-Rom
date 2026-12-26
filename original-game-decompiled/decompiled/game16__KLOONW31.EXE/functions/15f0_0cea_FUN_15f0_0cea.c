
/* ==== FUN_15f0_0cea @ 15f0:0cea ==== 
 * signature: undefined __stdcall16far FUN_15f0_0cea(char param_1, int * param_2)
 * body: 15f0:0cea-15f0:0d16
 */

void __stdcall16far FUN_15f0_0cea(char param_1,int *param_2)

{
  if (*(int *)0xbcc2 != 3) {
    FUN_14f0_013c();
    return;
  }
  FUN_15f0_06a2('\x01',param_1,param_2);
  return;
}


