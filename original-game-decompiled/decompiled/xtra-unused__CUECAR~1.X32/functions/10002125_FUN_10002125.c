
/* ==== FUN_10002125 @ 10002125 ==== 
 * signature: undefined __stdcall FUN_10002125(int * param_1)
 * body: 10002125-10002160
 */

void FUN_10002125(int *param_1)

{
  int iVar1;
  int *local_8;
  
  iVar1 = FUN_10001070(param_1,&DAT_10014890,&DAT_10014520,&local_8);
  if (iVar1 != 0) {
    FUN_10002161(local_8);
    (**(code **)(*local_8 + 8))(local_8);
  }
  return;
}


