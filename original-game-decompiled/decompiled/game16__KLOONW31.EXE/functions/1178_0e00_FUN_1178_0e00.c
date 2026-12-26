
/* ==== FUN_1178_0e00 @ 1178:0e00 ==== 
 * signature: int * __stdcall16far FUN_1178_0e00(byte param_1, ulong param_2)
 * body: 1178:0e00-1178:0e35
 */

int * __stdcall16far FUN_1178_0e00(byte param_1,ulong param_2)

{
  int *piVar1;
  
  if ((param_1 & 2) == 0) {
    piVar1 = FUN_1138_03fc(param_2);
  }
  else {
    piVar1 = FUN_1080_0870(param_2);
  }
  DAT_1628_11b2 = FUN_1088_020c();
  return piVar1;
}


