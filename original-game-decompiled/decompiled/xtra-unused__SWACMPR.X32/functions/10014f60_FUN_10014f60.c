
/* ==== FUN_10014f60 @ 10014f60 ==== 
 * signature: undefined __stdcall FUN_10014f60(short * param_1, short param_2)
 * body: 10014f60-10014fa2
 */

void FUN_10014f60(short *param_1,short param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)&DAT_10032688;
  while( true ) {
    if ((float *)0x100326db < pfVar1 + 1) break;
    *pfVar1 = (float)(int)*param_1 * 0.001;
    pfVar1 = pfVar1 + 1;
    param_1 = param_1 + 1;
  }
  *pfVar1 = (float)(int)*param_1 * 0.001;
  DAT_100325c4 = (int)param_2;
  return;
}


