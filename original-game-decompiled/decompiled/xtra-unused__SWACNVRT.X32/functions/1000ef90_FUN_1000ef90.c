
/* ==== FUN_1000ef90 @ 1000ef90 ==== 
 * signature: undefined __stdcall FUN_1000ef90(float * param_1, int * param_2, float * param_3)
 * body: 1000ef90-1000eff4
 */

void FUN_1000ef90(float *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float local_9c [39];
  
  fVar1 = param_1[0x4a7];
  thunk_FUN_1000e610((short *)param_2[9],*param_2,local_9c,(int)fVar1,0x1004b7d0);
  thunk_FUN_1000e750((short *)param_2[0xc],param_1,(short *)(*param_2 + 0xc),local_9c,(int)fVar1,
                     param_3,param_1 + 0x4aa);
  return;
}


