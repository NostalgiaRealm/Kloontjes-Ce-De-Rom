
/* ==== FUN_11c8_013c @ 11c8:013c ==== 
 * signature: undefined __stdcall16far FUN_11c8_013c(byte * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 11c8:013c-11c8:0171
 */

void __stdcall16far FUN_11c8_013c(byte *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = 8;
  do {
    pbVar2 = param_1 + 1;
    *param_1 = ~*param_3;
    param_1 = param_1 + 2;
    *pbVar2 = 0;
    iVar1 = iVar1 + -1;
    param_3 = param_3 + 1;
  } while (iVar1 != 0);
  return;
}


