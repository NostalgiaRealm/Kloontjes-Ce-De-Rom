
/* ==== FUN_1001dc80 @ 1001dc80 ==== 
 * signature: undefined __stdcall FUN_1001dc80(float * param_1, float * param_2, short param_3)
 * body: 1001dc80-1001dcdd
 */

void FUN_1001dc80(float *param_1,float *param_2,short param_3)

{
  int iVar1;
  
  iVar1 = (int)param_3;
  thunk_FUN_10014590(param_1,(float *)&DAT_1008a830,param_1,4,0,4,iVar1);
  thunk_FUN_10014b70(param_2,param_1,(double)CONCAT44(DAT_1008a824,DAT_1008a820),4,4,iVar1);
  thunk_FUN_10014bd0(param_1,param_2,param_2,(double)CONCAT44(DAT_1008a82c,DAT_1008a828),4,4,4,iVar1
                    );
  return;
}


