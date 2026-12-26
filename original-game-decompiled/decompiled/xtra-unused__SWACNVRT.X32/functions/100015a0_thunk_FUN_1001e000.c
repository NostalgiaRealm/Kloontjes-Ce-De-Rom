
/* ==== thunk_FUN_1001e000 @ 100015a0 ==== 
 * signature: undefined __stdcall thunk_FUN_1001e000(int param_1, undefined4 param_2, int param_3, float * param_4, float * param_5)
 * body: 100015a0-100015a4
 * thunk to: FUN_1001e000
 */

void thunk_FUN_1001e000(int param_1,undefined4 param_2,int param_3,float *param_4,float *param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  float afStack_120 [36];
  float afStack_90 [36];
  
  psVar1 = DAT_100754d4;
  if (param_1 == 2) {
    psVar1 = DAT_100754d8;
  }
  psVar4 = DAT_100754d4;
  if (param_1 == 2) {
    psVar4 = DAT_100754d8;
  }
  thunk_FUN_1001e0f0(param_1,(int)*psVar1,psVar4 + 2,param_5,afStack_90,afStack_120,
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
  thunk_FUN_1001e240(afStack_120,afStack_90,(float *)(param_3 + 0xc),(float *)(param_3 + 0x18),0x1c,
                     param_4,4,iVar3,iVar2);
  return;
}


