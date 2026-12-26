
/* ==== FUN_00492821 @ 00492821 ==== 
 * signature: undefined __stdcall FUN_00492821(short * param_1)
 * body: 00492821-00492873
 */

void FUN_00492821(short *param_1)

{
  short sVar1;
  
  if ((*param_1 == 0) && (sVar1 = param_1[1], sVar1 != 0)) {
    if ((*(char *)(DAT_0052d490 + 0x56) == '\0') || (sVar1 < *(short *)(DAT_0052d490 + 0x5a))) {
      *param_1 = *(short *)(DAT_0052d490 + 4);
    }
    else {
      *param_1 = *(short *)(DAT_0052d490 + 0x58);
      param_1[1] = (*(short *)(DAT_0052d490 + 0x5c) - *(short *)(DAT_0052d490 + 0x5a)) + sVar1;
    }
  }
  return;
}


