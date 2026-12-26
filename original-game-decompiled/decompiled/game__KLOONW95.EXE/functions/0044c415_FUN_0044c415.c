
/* ==== FUN_0044c415 @ 0044c415 ==== 
 * signature: undefined4 __stdcall FUN_0044c415(int * param_1, int * param_2, int * param_3, uint * param_4)
 * body: 0044c415-0044c577
 */

undefined4 FUN_0044c415(int *param_1,int *param_2,int *param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  char local_38 [32];
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar2 = FUN_00504780(param_3,(int *)&DAT_00523c88);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x28))(param_1,0,&local_8,s_symbolString_00527f84);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x14))(param_1,9,local_38,0x20,s_symbolString_00527f84);
  if (((iVar2 == 0) && (2 < local_8)) && (local_8 < 0x21)) {
    iVar2 = FUN_0044b20e(local_38,&local_18);
  }
  else {
    iVar2 = -0x7ffbffff;
  }
  bVar1 = false;
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x14))(param_1,3,&local_10,4,s_actorType_00527f78);
  if (iVar2 != 0) {
    return 0;
  }
  local_c = 0;
  if (local_10 == 1) {
    iVar2 = (**(code **)(*param_1 + 0x14))(param_1,9,local_b8,0x40,s_displayCategoryString_00527fa8)
    ;
    local_14 = -(uint)(iVar2 == 0) & (uint)local_b8;
    iVar2 = (**(code **)(*param_1 + 0x28))(param_1,0,&local_8,s_displayNameString_00527f94);
    if (((iVar2 == 0) && (2 < local_8)) &&
       ((local_8 < 0x41 &&
        (iVar2 = (**(code **)(*param_1 + 0x14))
                           (param_1,9,local_78,0x40,s_displayNameString_00527f94), iVar2 == 0)))) {
      bVar1 = true;
      FUN_00445109(local_78,local_14,&local_c);
    }
    if (!bVar1) {
      FUN_00445109(local_38,local_14,&local_c);
    }
    if (local_10 == 1) goto LAB_0044c54f;
  }
  if (local_10 != 2) {
    return 0;
  }
LAB_0044c54f:
  iVar2 = FUN_0044c578(param_4,param_1,local_18,local_c,param_2);
  if (iVar2 != 0) {
    FUN_00445118();
  }
  return 0;
}


