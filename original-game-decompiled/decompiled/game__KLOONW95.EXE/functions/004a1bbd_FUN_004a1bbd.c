
/* ==== FUN_004a1bbd @ 004a1bbd ==== 
 * signature: undefined __stdcall FUN_004a1bbd(ushort * param_1, byte * param_2)
 * body: 004a1bbd-004a1c16
 */

void FUN_004a1bbd(ushort *param_1,byte *param_2)

{
  short sVar1;
  
  sVar1 = DAT_0053677e;
  if (DAT_0053677e != 0) {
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


