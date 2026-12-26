
/* ==== FUN_1001e000 @ 1001e000 ==== 
 * signature: undefined __stdcall FUN_1001e000(int param_1, undefined4 param_2, int param_3, float * param_4, float * param_5)
 * body: 1001e000-1001e0be
 */

void FUN_1001e000(int param_1,undefined4 param_2,int param_3,float *param_4,float *param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  float local_120 [36];
  float local_90 [36];
  
  psVar1 = DAT_100754d4;
  if (param_1 == 2) {
    psVar1 = DAT_100754d8;
  }
  psVar4 = DAT_100754d4;
  if (param_1 == 2) {
    psVar4 = DAT_100754d8;
  }
  thunk_FUN_1001e0f0(param_1,(int)*psVar1,psVar4 + 2,param_5,local_90,local_120,
                     (float *)(param_3 + 0xc),(float *)(param_3 + 0x18),0x1c);
  if (param_1 == 2) {
    iVar3 = *DAT_100754d8 * 3;
  }
  else {
    iVar3 = (int)*DAT_100754d4;
  }
  iVar2 = 0;
  if (param_1 != 2) {
    iVar2 = DAT_1008a860;
  }
  thunk_FUN_1001e240(local_120,local_90,(float *)(param_3 + 0xc),(float *)(param_3 + 0x18),0x1c,
                     param_4,4,iVar3,iVar2);
  return;
}


