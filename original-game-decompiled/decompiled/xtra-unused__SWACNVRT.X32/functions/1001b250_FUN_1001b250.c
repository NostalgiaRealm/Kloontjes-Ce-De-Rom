
/* ==== FUN_1001b250 @ 1001b250 ==== 
 * signature: undefined __stdcall FUN_1001b250(int param_1, int * param_2, float * param_3, float * param_4)
 * body: 1001b250-1001b2ed
 */

void FUN_1001b250(int param_1,int *param_2,float *param_3,float *param_4)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  if (param_1 == 2) {
    sVar2 = 0;
    do {
      if ((int)*DAT_100754d8 == param_2[sVar2]) {
        iVar1 = 0xc0;
      }
      else {
        iVar1 = (int)DAT_100754d8[param_2[sVar2] + 0x30];
      }
      sVar3 = sVar2 + 1;
      thunk_FUN_1001b1d0(param_3 + sVar2,param_4 + sVar2,3,iVar1);
      sVar2 = sVar3;
    } while (sVar3 < 3);
    return;
  }
  iVar1 = 0x240;
  if ((int)*DAT_100754d4 != *param_2) {
    iVar1 = (int)DAT_100754d4[*param_2 + 0x30];
  }
  thunk_FUN_1001b1d0(param_3,param_4,1,iVar1);
  return;
}


