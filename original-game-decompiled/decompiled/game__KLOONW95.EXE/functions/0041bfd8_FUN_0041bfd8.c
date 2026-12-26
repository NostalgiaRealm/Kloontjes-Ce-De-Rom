
/* ==== FUN_0041bfd8 @ 0041bfd8 ==== 
 * signature: undefined4 __stdcall FUN_0041bfd8(short param_1)
 * body: 0041bfd8-0041c010
 */

undefined4 FUN_0041bfd8(short param_1)

{
  short sVar1;
  short *psVar2;
  
  if (DAT_00527614 != (undefined4 *)0x0) {
    psVar2 = (short *)*DAT_00527614 + 1;
    for (sVar1 = *(short *)*DAT_00527614; 0 < sVar1; sVar1 = sVar1 + -1) {
      if (*psVar2 == param_1) {
        return *(undefined4 *)(psVar2 + 1);
      }
      psVar2 = psVar2 + 3;
    }
  }
  return 0;
}


