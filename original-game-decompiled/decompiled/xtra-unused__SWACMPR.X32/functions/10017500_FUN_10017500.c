
/* ==== FUN_10017500 @ 10017500 ==== 
 * signature: undefined __stdcall FUN_10017500(int * param_1, int param_2, short param_3)
 * body: 10017500-10017556
 */

void FUN_10017500(int *param_1,int param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)param_3;
  uVar1 = FUN_100165f0(param_2 + 0x900,param_1[0xc],iVar2,(short *)param_1[9],*param_1);
  *(int *)(param_2 + iVar2 * 4 + 0x140c) = (int)(short)uVar1;
  FUN_10016840(param_2,param_1,param_1[*(int *)(param_2 + 0x12a4) + 3],iVar2);
  return;
}


