
/* ==== FUN_00431cf2 @ 00431cf2 ==== 
 * signature: undefined __stdcall FUN_00431cf2(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00431cf2-00431d1e
 */

void FUN_00431cf2(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int local_28 [9];
  
  sVar1 = 6;
  do {
    sVar2 = sVar1 + 1;
    FUN_00431b24(sVar1,(undefined2)param_1,param_2,param_3,local_28);
    sVar1 = sVar2;
  } while (sVar2 < 0x7e);
  return;
}


