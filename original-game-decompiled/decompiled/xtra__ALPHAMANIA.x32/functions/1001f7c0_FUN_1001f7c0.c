
/* ==== FUN_1001f7c0 @ 1001f7c0 ==== 
 * signature: undefined __stdcall FUN_1001f7c0(int * param_1, uint param_2, undefined4 param_3, int * param_4, int param_5)
 * body: 1001f7c0-1001f80e
 */

void FUN_1001f7c0(int *param_1,uint param_2,undefined4 param_3,int *param_4,int param_5)

{
  int iVar1;
  uint local_8;
  undefined4 local_4;
  
  local_4 = param_3;
  local_8 = param_2;
  *param_4 = 0;
  if (param_5 == 1) {
    FUN_1001f700(&local_8);
  }
  iVar1 = (**(code **)(*param_1 + 0x1c))(param_1,&local_8,8,0);
  if (iVar1 != 0) {
    *param_4 = iVar1;
  }
  return;
}


