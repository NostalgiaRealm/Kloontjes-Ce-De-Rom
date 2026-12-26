
/* ==== FUN_004c10ed @ 004c10ed ==== 
 * signature: undefined __stdcall FUN_004c10ed(short * param_1, short param_2, short param_3, short param_4, short param_5)
 * body: 004c10ed-004c1158
 */

void FUN_004c10ed(short *param_1,short param_2,short param_3,short param_4,short param_5)

{
  int iVar1;
  
  iVar1 = MulDiv((int)param_1[1],(int)param_4,(int)param_2);
  param_1[1] = (short)iVar1;
  iVar1 = MulDiv((int)*param_1,(int)param_5,(int)param_3);
  *param_1 = (short)iVar1;
  iVar1 = MulDiv((int)param_1[3],(int)param_4,(int)param_2);
  param_1[3] = (short)iVar1;
  iVar1 = MulDiv((int)param_1[2],(int)param_5,(int)param_3);
  param_1[2] = (short)iVar1;
  return;
}


