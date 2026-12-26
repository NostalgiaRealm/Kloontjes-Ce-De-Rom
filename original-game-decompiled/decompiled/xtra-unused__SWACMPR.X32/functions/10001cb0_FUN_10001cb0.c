
/* ==== FUN_10001cb0 @ 10001cb0 ==== 
 * signature: undefined __stdcall FUN_10001cb0(int param_1, undefined4 param_2, int param_3, float * param_4, float * param_5)
 * body: 10001cb0-10001d6e
 */

void FUN_10001cb0(int param_1,undefined4 param_2,int param_3,float *param_4,float *param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  float local_120 [36];
  float local_90 [36];
  
  psVar1 = DAT_1007609c;
  if (param_1 == 2) {
    psVar1 = DAT_100760a0;
  }
  psVar4 = DAT_1007609c;
  if (param_1 == 2) {
    psVar4 = DAT_100760a0;
  }
  FUN_10001d70(param_1,(int)*psVar1,psVar4 + 2,param_5,local_120,local_90,(float *)(param_3 + 0xc),
               (float *)(param_3 + 0x18),0x1c);
  if (param_1 == 2) {
    iVar3 = *DAT_100760a0 * 3;
  }
  else {
    iVar3 = (int)*DAT_1007609c;
  }
  iVar2 = 0;
  if (param_1 != 2) {
    iVar2 = DAT_100220e8;
  }
  FUN_10001e80(local_90,local_120,(float *)(param_3 + 0xc),(float *)(param_3 + 0x18),0x1c,param_4,4,
               iVar3,iVar2);
  return;
}


