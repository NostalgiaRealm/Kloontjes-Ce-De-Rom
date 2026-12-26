
/* ==== FUN_100047b9 @ 100047b9 ==== 
 * signature: int __stdcall FUN_100047b9(int * param_1, int * param_2, undefined4 param_3)
 * body: 100047b9-10004931
 */

int FUN_100047b9(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CHAR local_128 [256];
  code *local_28;
  LPSTR local_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14 [2];
  int *local_c;
  int *local_8;
  
  local_24[0] = &DAT_1000f7bc;
  local_24[1] = FUN_10005514(*(int **)(param_1[1] + 8),5,local_128,0xff);
  local_1c = 1;
  local_18 = 3;
  iVar1 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                    (*(undefined4 **)(param_1[1] + 8),&DAT_1000d7a8,&local_c);
  if (iVar1 == 0) {
    (**(code **)(*local_c + 8))(local_c);
    local_14[0] = s_SwaStreamingColorIcon_1000f7a4;
    local_14[1] = s_SwaStreamingBwIcon_1000f790;
    local_28 = *(code **)(*param_2 + 0x1c);
    iVar2 = 0;
    do {
      iVar1 = (*local_28)(param_2,param_3,&DAT_1000d8f8,&DAT_1000d7f8,&local_8);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*local_8 + 0x18))
                        (local_8,9,*(undefined4 *)((int)local_24 + iVar2),0,s_symbolString_1000f780)
      ;
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*local_8 + 0x18))
                        (local_8,9,*(undefined4 *)((int)local_24 + iVar2 + 4),0,
                         s_displayNameString_1000f76c);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*local_8 + 0x18))
                        (local_8,9,s_Media_1000f74c,0,s_displayCategoryString_1000f754);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*local_8 + 0x18))
                        (local_8,3,(int)&local_1c + iVar2,0,s_actorType_1000f740);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*local_8 + 0x18))
                        (local_8,8,(int)&local_18 + iVar2,4,s_assetCaps_1000f734);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar3 = iVar2 + 4;
      (**(code **)(*param_1 + 0x10))(param_1,local_8,*(undefined4 *)((int)local_14 + iVar2),1);
      (**(code **)(*param_1 + 0x10))(param_1,local_8,*(undefined4 *)((int)local_14 + iVar2 + 4),0);
      iVar1 = 0;
      iVar2 = iVar3;
    } while (iVar3 < 4);
  }
  return iVar1;
}


