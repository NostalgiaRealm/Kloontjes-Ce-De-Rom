
/* ==== FUN_00492874 @ 00492874 ==== 
 * signature: undefined __stdcall FUN_00492874(short * param_1)
 * body: 00492874-004928bd
 */

void FUN_00492874(short *param_1)

{
  if (*(short *)(DAT_0052d490 + 4) == *param_1) {
    *param_1 = 0;
  }
  else if ((*(char *)(DAT_0052d490 + 0x56) != '\0') && (*(short *)(DAT_0052d490 + 0x58) == *param_1)
          ) {
    *param_1 = 0;
    param_1[1] = param_1[1] + (*(short *)(DAT_0052d490 + 0x5a) - *(short *)(DAT_0052d490 + 0x5c));
  }
  return;
}


