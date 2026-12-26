
/* ==== FUN_10020650 @ 10020650 ==== 
 * signature: undefined4 __stdcall FUN_10020650(int param_1)
 * body: 10020650-100206b1
 */

undefined4 FUN_10020650(int param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar1 = FUN_10020590(param_1,2);
  iVar2 = FUN_10020400(param_1,0xffffffff,&local_4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_10020590(*(int *)(DAT_10035474 + local_4 * 4),2);
  DAT_10035468 = iVar1 - iVar2;
  DAT_10035484 = 0;
  return 1;
}


