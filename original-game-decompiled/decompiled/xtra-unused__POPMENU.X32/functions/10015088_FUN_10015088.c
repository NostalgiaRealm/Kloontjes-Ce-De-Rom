
/* ==== FUN_10015088 @ 10015088 ==== 
 * signature: undefined4 __cdecl FUN_10015088(int * param_1)
 * body: 10015088-100150d6
 */

undefined4 __cdecl FUN_10015088(int *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,3,&local_8,4,s_RedEye_Xtra_ToolNum_100402e0);
  if (iVar1 != 0) {
    FUN_10006d90();
  }
  return local_8;
}


