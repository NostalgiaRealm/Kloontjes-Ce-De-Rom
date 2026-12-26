
/* ==== FUN_1000134d @ 1000134d ==== 
 * signature: undefined __stdcall FUN_1000134d(float * param_1, float * param_2, short param_3, short param_4)
 * body: 1000134d-10001351
 */

void FUN_1000134d(float *param_1,float *param_2,short param_3,short param_4)

{
  float fStack_8;
  float fStack_4;
  
  fStack_8 = *(float *)(&DAT_1008a838 + param_3 * 4);
  fStack_4 = *(float *)(&DAT_1008a850 + param_3 * -4);
  thunk_FUN_10014590(param_1,&fStack_4,param_2,4,0,4,(int)param_4);
  thunk_FUN_10014590(param_1,&fStack_8,param_1,4,0,4,(int)param_4);
  return;
}


