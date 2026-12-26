
/* ==== thunk_FUN_1000f010 @ 1000102d ==== 
 * signature: undefined __stdcall thunk_FUN_1000f010(int param_1, int * param_2, int param_3, int param_4)
 * body: 1000102d-10001031
 * thunk to: FUN_1000f010
 */

void thunk_FUN_1000f010(int param_1,int *param_2,int param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fStack_4;
  
  iVar3 = 0;
  thunk_FUN_1000e6d0((short *)param_2[9],*param_2,&fStack_4,param_4,0x1004b7d0);
  psVar1 = (short *)(*param_2 + 0xc);
  iVar2 = 0;
  iVar4 = param_4;
  if (0 < param_4) {
    do {
      iVar3 = iVar3 + *psVar1;
      psVar1 = psVar1 + 1;
      iVar4 = iVar4 + -1;
      iVar2 = param_4;
    } while (iVar4 != 0);
  }
  thunk_FUN_1000e750((short *)(param_2[0xc] + iVar3 * 2),(float *)(param_1 + iVar3 * 4),psVar1,
                     &fStack_4,1,(float *)(param_3 + iVar2 * 4),
                     (float *)(param_1 + 0x12a8 + iVar2 * 4));
  return;
}


