
/* ==== FUN_004d4f2e @ 004d4f2e ==== 
 * signature: undefined __stdcall FUN_004d4f2e(ushort param_1, void * param_2)
 * body: 004d4f2e-004d4f84
 */

void FUN_004d4f2e(ushort param_1,void *param_2)

{
  uint _Size;
  
  if ((DAT_0052ad24 != 0) && (_Size = (uint)param_1, DAT_0052ad24 + _Size <= (uint)DAT_00535550)) {
    FID_conflict__memcpy(DAT_00535558,param_2,_Size);
    FUN_004100c4(DAT_00535558,_Size);
    DAT_00535558 = DAT_00535558 + _Size;
    DAT_0052ad24 = DAT_0052ad24 + param_1;
  }
  return;
}


