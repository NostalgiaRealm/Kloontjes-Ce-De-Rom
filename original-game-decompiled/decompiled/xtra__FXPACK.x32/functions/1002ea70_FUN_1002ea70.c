
/* ==== FUN_1002ea70 @ 1002ea70 ==== 
 * signature: int * __stdcall FUN_1002ea70(int param_1, int * param_2, int param_3, int * param_4)
 * body: 1002ea70-1002eb2b
 */

int * FUN_1002ea70(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  local_c = 0;
  if (param_1 == 0) {
    iVar1 = (**(code **)(*param_4 + 0x34))(param_4,param_3 + (int)param_2 * 8,&local_c);
    *param_2 = iVar1;
    if (iVar1 != 0) {
      *param_2 = -0x7ffbf827;
      return param_4;
    }
    return (int *)(((int)param_4 << 8) / 0x168);
  }
  iVar1 = (**(code **)(*param_4 + 0x3c))(param_4,param_3 + (int)param_2 * 8,local_8);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *param_2 = -0x7ffbf827;
    return param_4;
  }
  lVar2 = __ftol();
  return (int *)lVar2;
}


