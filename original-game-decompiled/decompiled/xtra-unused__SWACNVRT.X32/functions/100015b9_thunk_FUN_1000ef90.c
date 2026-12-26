
/* ==== thunk_FUN_1000ef90 @ 100015b9 ==== 
 * signature: undefined __stdcall thunk_FUN_1000ef90(float * param_1, int * param_2, float * param_3)
 * body: 100015b9-100015bd
 * thunk to: FUN_1000ef90
 */

void thunk_FUN_1000ef90(float *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float afStack_9c [39];
  
  fVar1 = param_1[0x4a7];
  thunk_FUN_1000e610((short *)param_2[9],*param_2,afStack_9c,(int)fVar1,0x1004b7d0);
  thunk_FUN_1000e750((short *)param_2[0xc],param_1,(short *)(*param_2 + 0xc),afStack_9c,(int)fVar1,
                     param_3,param_1 + 0x4aa);
  return;
}


