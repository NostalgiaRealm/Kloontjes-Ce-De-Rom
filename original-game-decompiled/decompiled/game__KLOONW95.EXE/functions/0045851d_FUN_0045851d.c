
/* ==== FUN_0045851d @ 0045851d ==== 
 * signature: undefined __stdcall FUN_0045851d(ushort param_1, short * param_2, uint param_3, undefined4 param_4)
 * body: 0045851d-0045856d
 */

void FUN_0045851d(ushort param_1,short *param_2,uint param_3,undefined4 param_4)

{
  if (((code *)PTR_FUN_0052a1d0 == FUN_0045851d) || (DAT_00528138 != 0)) {
    FUN_004582fa(param_1,param_2,param_3);
  }
  else {
    DAT_00528138 = 1;
    (*(code *)PTR_FUN_0052a1d0)((int)(short)param_1,param_2,param_3,param_4);
    DAT_00528138 = 0;
  }
  return;
}


