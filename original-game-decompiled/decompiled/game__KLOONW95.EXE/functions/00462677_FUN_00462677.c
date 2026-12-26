
/* ==== FUN_00462677 @ 00462677 ==== 
 * signature: undefined __stdcall FUN_00462677(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 00462677-00462746
 */

void FUN_00462677(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_50 [64];
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_c = 0x46586d70;
  local_10 = 0;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_00523f48,&DAT_005241c8,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_00523f48,&DAT_005241d8,&local_8);
    if (iVar1 == 0) {
      FUN_00462747(2,local_50,0x40);
      iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,local_50,0,&DAT_00528714);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*local_8 + 0x18))(local_8,3,&local_10,0,s_Speed_0052870c);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*local_8 + 0x18))(local_8,8,&DAT_00523f58,0x10,s_Formats_00528704);
          if (iVar1 == 0) {
            (**(code **)(*local_8 + 0x18))(local_8,8,&local_c,4,s_DirTypes_005286f8);
          }
        }
      }
    }
  }
  return;
}


