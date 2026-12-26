
/* ==== FUN_004f3328 @ 004f3328 ==== 
 * signature: undefined __stdcall FUN_004f3328(short * param_1)
 * body: 004f3328-004f337c
 */

void FUN_004f3328(short *param_1)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((DAT_00535fb4 == '\0') && (*(int *)(DAT_0052d490 + 0x7f4) != 0)) {
    local_14 = (int)*param_1;
    local_10 = (int)param_1[1];
    local_c = (int)param_1[2];
    local_8 = (int)param_1[3];
    FUN_00490a21(DAT_0052e602,*(int **)(DAT_0052d490 + 0x7f4),(int)&local_14);
  }
  return;
}


