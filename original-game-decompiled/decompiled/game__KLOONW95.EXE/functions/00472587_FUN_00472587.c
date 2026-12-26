
/* ==== FUN_00472587 @ 00472587 ==== 
 * signature: undefined __stdcall FUN_00472587(int * param_1, byte * param_2)
 * body: 00472587-004725cc
 */

void FUN_00472587(int *param_1,byte *param_2)

{
  short sVar1;
  byte local_5;
  
  sVar1 = FUN_0042651b(*param_1,&local_5,1);
  if (sVar1 == 0) {
    FUN_0042651b(*param_1,param_2 + 1,(uint)local_5);
    param_2[local_5 + 1] = 0;
    *param_2 = local_5;
  }
  return;
}


