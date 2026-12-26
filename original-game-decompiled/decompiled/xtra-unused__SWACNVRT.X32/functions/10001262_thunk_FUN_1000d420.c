
/* ==== thunk_FUN_1000d420 @ 10001262 ==== 
 * signature: undefined __stdcall thunk_FUN_1000d420(short * param_1, short param_2)
 * body: 10001262-10001266
 * thunk to: FUN_1000d420
 */

void thunk_FUN_1000d420(short *param_1,short param_2)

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


