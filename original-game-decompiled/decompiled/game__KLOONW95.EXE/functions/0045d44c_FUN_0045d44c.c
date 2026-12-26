
/* ==== FUN_0045d44c @ 0045d44c ==== 
 * signature: short __stdcall FUN_0045d44c(undefined4 * param_1, int param_2, int param_3)
 * body: 0045d44c-0045d484
 */

short FUN_0045d44c(undefined4 *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_0045ce32(param_1,param_2,param_3);
  sVar1 = 0;
  if (iVar2 != -1) {
    FUN_0045ce65(param_1,param_2,param_3);
    sVar1 = FUN_00424ec5((int)param_1,iVar2);
  }
  return sVar1;
}


