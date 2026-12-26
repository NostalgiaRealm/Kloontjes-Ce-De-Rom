
/* ==== FUN_10019640 @ 10019640 ==== 
 * signature: undefined4 __stdcall FUN_10019640(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10019640-1001966f
 */

undefined4 FUN_10019640(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_100229e0(param_2,(int *)&DAT_10033678);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x14))(param_1,3,param_4,4,&DAT_100350b8);
  }
  return 0;
}


