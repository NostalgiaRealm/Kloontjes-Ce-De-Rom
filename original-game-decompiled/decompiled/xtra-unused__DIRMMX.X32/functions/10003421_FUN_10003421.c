
/* ==== FUN_10003421 @ 10003421 ==== 
 * signature: undefined __stdcall FUN_10003421(ushort * param_1, byte * param_2)
 * body: 10003421-1000347a
 */

void FUN_10003421(ushort *param_1,byte *param_2)

{
  short sVar1;
  
  sVar1 = DAT_1000ad86;
  if (DAT_1000ad86 != 0) {
    while( true ) {
      *param_1 = (*param_2 & 0xfff8) << 7 | (param_2[1] & 0xfff8) << 2 | (ushort)(param_2[2] >> 3);
      if ((short)(sVar1 + -1) == 0) break;
      param_2 = param_2 + 3;
      param_1 = param_1 + 1;
      sVar1 = sVar1 + -1;
    }
  }
  return;
}


