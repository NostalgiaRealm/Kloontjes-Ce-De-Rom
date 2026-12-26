
/* ==== FUN_1000d420 @ 1000d420 ==== 
 * signature: undefined __stdcall FUN_1000d420(short * param_1, short param_2)
 * body: 1000d420-1000d462
 */

void FUN_1000d420(short *param_1,short param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)&DAT_10085470;
  while( true ) {
    if ((float *)0x100854c3 < pfVar1 + 1) break;
    *pfVar1 = (float)(int)*param_1 * 0.001;
    pfVar1 = pfVar1 + 1;
    param_1 = param_1 + 1;
  }
  *pfVar1 = (float)(int)*param_1 * 0.001;
  DAT_100853ac = (int)param_2;
  return;
}


