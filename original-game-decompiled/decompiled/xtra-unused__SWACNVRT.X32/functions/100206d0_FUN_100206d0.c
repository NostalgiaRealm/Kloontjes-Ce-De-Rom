
/* ==== FUN_100206d0 @ 100206d0 ==== 
 * signature: undefined4 __stdcall FUN_100206d0(int param_1, int * param_2)
 * body: 100206d0-10020764
 */

undefined4 FUN_100206d0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10035484 < 0) {
    iVar1 = FUN_10020400(param_1,1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (DAT_10035484 < DAT_10035468) {
    iVar1 = FUN_10020400(param_1,0,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_10020400(param_1,0xffffffff,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_10020590(param_1,2);
  iVar2 = FUN_10020590(*(int *)(DAT_10035474 + *param_2 * 4),2);
  DAT_10035484 = DAT_10035484 + (iVar2 - iVar1);
  return 1;
}


