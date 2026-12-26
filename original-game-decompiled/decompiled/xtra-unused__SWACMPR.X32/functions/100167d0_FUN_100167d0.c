
/* ==== FUN_100167d0 @ 100167d0 ==== 
 * signature: undefined __stdcall FUN_100167d0(float * param_1, int * param_2, float * param_3)
 * body: 100167d0-10016834
 */

void FUN_100167d0(float *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float local_9c [39];
  
  fVar1 = param_1[0x4a7];
  FUN_1000be10((short *)param_2[9],*param_2,local_9c,(int)fVar1,0x1005d670);
  FUN_1000bf10((short *)param_2[0xc],param_1,(short *)(*param_2 + 0xc),local_9c,(int)fVar1,param_3,
               param_1 + 0x4aa);
  return;
}


