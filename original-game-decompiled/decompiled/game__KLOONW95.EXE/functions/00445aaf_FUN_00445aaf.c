
/* ==== FUN_00445aaf @ 00445aaf ==== 
 * signature: int __stdcall FUN_00445aaf(short * param_1, int param_2, uint param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 00445aaf-00445aec
 */

int FUN_00445aaf(short *param_1,int param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined1 local_3c [56];
  
  iVar1 = FUN_0044aae6(param_1,(int)local_3c);
  if (iVar1 == 0) {
    iVar1 = FUN_00491441(param_2,param_3,param_4,param_5);
    FUN_0044abc6((int)local_3c);
  }
  return iVar1;
}


