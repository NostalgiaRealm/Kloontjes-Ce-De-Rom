
/* ==== FUN_10001950 @ 10001950 ==== 
 * signature: undefined4 __stdcall FUN_10001950(int param_1)
 * body: 10001950-100019b1
 */

undefined4 FUN_10001950(int param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar1 = FUN_10001600(param_1,2);
  iVar2 = FUN_100014c0(param_1,0xffffffff,&local_4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_10001600(*(int *)(DAT_10034a74 + local_4 * 4),2);
  DAT_10034a70 = iVar1 - iVar2;
  DAT_10034a94 = 0;
  return 1;
}


