
/* ==== FUN_004bfa04 @ 004bfa04 ==== 
 * signature: short __stdcall FUN_004bfa04(short param_1)
 * body: 004bfa04-004bfa2d
 */

short FUN_004bfa04(short param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 4;
  sVar2 = 3;
  do {
    if (param_1 <= *(short *)(&DAT_0052e5c8 + sVar2 * 2)) {
      sVar1 = sVar2;
    }
    sVar2 = sVar2 + -1;
  } while (0 < sVar2);
  return sVar1;
}


