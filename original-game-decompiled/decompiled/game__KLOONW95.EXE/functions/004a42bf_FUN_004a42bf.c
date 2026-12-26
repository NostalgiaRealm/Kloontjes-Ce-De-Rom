
/* ==== FUN_004a42bf @ 004a42bf ==== 
 * signature: undefined __stdcall FUN_004a42bf(int param_1, int param_2, uint * param_3)
 * body: 004a42bf-004a4307
 */

void FUN_004a42bf(int param_1,int param_2,uint *param_3)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_004a4165(param_1);
  sVar1 = (short)iVar2;
  if (sVar1 == -1) {
    FUN_004a3d60(param_2,param_3);
  }
  else if ((sVar1 == 0) || (sVar1 == -4)) {
    FUN_004a3354(param_2,(int)param_3);
  }
  else if (sVar1 == -0xc) {
    FUN_004a4569((short *)param_3);
  }
  return;
}


