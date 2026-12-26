
/* ==== FUN_004d00a9 @ 004d00a9 ==== 
 * signature: int __stdcall FUN_004d00a9(short param_1)
 * body: 004d00a9-004d00eb
 */

int FUN_004d00a9(short param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_0052ab74) {
    do {
      if (*(short *)(sVar1 * 0xc + DAT_0052ab70) == param_1) {
        return sVar1 * 0xc + DAT_0052ab70;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_0052ab74);
  }
  return 0;
}


