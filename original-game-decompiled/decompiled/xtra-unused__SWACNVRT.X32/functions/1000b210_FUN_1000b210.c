
/* ==== FUN_1000b210 @ 1000b210 ==== 
 * signature: undefined __stdcall FUN_1000b210(float * param_1, int param_2, int param_3, float * param_4, float * param_5)
 * body: 1000b210-1000b2ac
 */

void FUN_1000b210(float *param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float local_170 [46];
  float local_b8 [46];
  
  thunk_FUN_10022d80(0,param_1,param_2,param_3,local_170,local_b8,&DAT_10068100,
                     (float *)&DAT_1005a0d0,*DAT_100754d4);
  thunk_FUN_10014130(local_170,local_b8,param_4,4,4,(int)*DAT_100754d4);
  thunk_FUN_10014590(local_170,(float *)&DAT_10084a14,param_5,4,0,4,(int)*DAT_100754d4);
  return;
}


