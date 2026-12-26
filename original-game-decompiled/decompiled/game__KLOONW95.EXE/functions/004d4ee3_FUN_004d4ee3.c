
/* ==== FUN_004d4ee3 @ 004d4ee3 ==== 
 * signature: undefined __stdcall FUN_004d4ee3(ushort param_1, void * param_2)
 * body: 004d4ee3-004d4f2d
 */

void FUN_004d4ee3(ushort param_1,void *param_2)

{
  uint _Size;
  
  if ((DAT_0052ad24 != 0) && (_Size = (uint)param_1, DAT_0052ad24 + _Size <= (uint)DAT_00535550)) {
    FID_conflict__memcpy(DAT_00535558,param_2,_Size);
    DAT_0052ad24 = DAT_0052ad24 + param_1;
    DAT_00535558 = (void *)((int)DAT_00535558 + _Size);
  }
  return;
}


