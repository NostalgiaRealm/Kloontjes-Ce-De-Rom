
/* ==== FUN_100035a0 @ 100035a0 ==== 
 * signature: int __stdcall FUN_100035a0(float * param_1, float * param_2, int param_3, double param_4, double param_5)
 * body: 100035a0-10003695
 */

int FUN_100035a0(float *param_1,float *param_2,int param_3,double param_4,double param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float local_904;
  float local_900 [576];
  
  iVar5 = param_3 / 2;
  iVar7 = iVar5;
  if (iVar5 < 4) {
    iVar7 = 4;
  }
  local_904 = (float)param_4;
  if (param_3 < 4) {
    iVar7 = 0;
  }
  else {
    FUN_10008ae0(param_2,param_2 + 1,param_2,8,8,4,iVar7);
    FUN_10008980(param_2,&local_904,param_2,4,0,4,iVar7);
    FUN_10008980(param_1,param_1,local_900,4,4,4,param_3);
    FUN_10008ae0(local_900,local_900 + 1,local_900,8,8,4,iVar7);
    iVar7 = 0;
    pfVar6 = local_900;
    iVar4 = iVar5 + -2;
    iVar5 = iVar5 + -1;
    while (iVar3 = iVar4, -1 < iVar5) {
      fVar1 = *pfVar6;
      fVar2 = *param_2;
      pfVar6 = pfVar6 + 1;
      param_2 = param_2 + 1;
      if (fVar1 < fVar2) {
        iVar7 = iVar7 + 2;
        *param_1 = (float)param_5;
        param_1[1] = (float)param_5;
      }
      param_1 = param_1 + 2;
      iVar4 = iVar3 + -1;
      iVar5 = iVar3;
    }
  }
  return iVar7;
}


