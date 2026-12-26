
/* ==== FUN_1000cb60 @ 1000cb60 ==== 
 * signature: undefined __stdcall FUN_1000cb60(float * param_1, int param_2, int param_3, float * param_4, float * param_5)
 * body: 1000cb60-1000cbfc
 */

void FUN_1000cb60(float *param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float local_170 [46];
  float local_b8 [46];
  
  FUN_100028d0(0,param_1,param_2,param_3,local_170,local_b8,&DAT_10055d90,(float *)&DAT_10053bd0,
               *DAT_1007609c);
  FUN_10008790(local_170,local_b8,param_4,4,4,(int)*DAT_1007609c);
  FUN_10008980(local_170,(float *)&DAT_1002554c,param_5,4,0,4,(int)*DAT_1007609c);
  return;
}


