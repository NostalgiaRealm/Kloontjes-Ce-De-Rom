
/* ==== FUN_10013c70 @ 10013c70 ==== 
 * signature: undefined4 __cdecl FUN_10013c70(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 10013c70-10013cc4
 */

undefined4 __cdecl FUN_10013c70(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x184);
  iVar2 = (**(code **)(iVar1 + 0x18))(param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(iVar1 + 8);
  for (; 0 < param_3; param_3 = param_3 - iVar2) {
    (**(code **)(iVar1 + 0xc))(param_1,param_2,iVar2);
    param_2 = param_2 + iVar2;
  }
  return 1;
}


