
/* ==== FUN_004e8c24 @ 004e8c24 ==== 
 * signature: int __stdcall FUN_004e8c24(byte * param_1, int param_2)
 * body: 004e8c24-004e8c59
 */

int FUN_004e8c24(byte *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00535e30 == '\0') {
    iVar1 = param_2 - (int)param_1;
  }
  else {
    for (; (int)param_1 < param_2; param_1 = param_1 + (byte)(&DAT_00532258)[*param_1]) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}


