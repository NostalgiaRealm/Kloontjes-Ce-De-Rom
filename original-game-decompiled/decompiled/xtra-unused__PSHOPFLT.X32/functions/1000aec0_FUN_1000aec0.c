
/* ==== FUN_1000aec0 @ 1000aec0 ==== 
 * signature: undefined1 __cdecl FUN_1000aec0(int * param_1, undefined4 * param_2)
 * body: 1000aec0-1000b782
 */

undefined1 __cdecl FUN_1000aec0(int *param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  uint local_544 [64];
  uint local_444 [64];
  undefined1 local_344 [256];
  undefined1 local_244 [268];
  undefined1 local_138 [4];
  int local_134;
  undefined1 local_130 [4];
  int local_12c;
  int *local_128;
  int local_124;
  undefined1 local_120;
  uint local_11c [64];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d2a0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffa58;
  local_128 = (int *)0x0;
  local_130[0] = 0;
  local_8 = 0;
  local_138[0] = 0;
  local_134 = (**(code **)(*param_1 + 0x14))
                        (param_1,3,&local_124,4,s_NumberOfPhotoshopFilters_1001e044);
  if (local_134 == 0) {
    local_120 = 1;
    local_134 = 0;
    for (local_12c = 1; local_12c <= local_124; local_12c = local_12c + 1) {
      FUN_10015179((undefined1 *)local_444,&DAT_1001e060);
      FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_Name_1001e064);
      FUN_10014de4(local_11c,local_444);
      iVar3 = (**(code **)(*param_1 + 0x14))(param_1,9,local_544,0x100,local_11c);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      cVar1 = FUN_10002660(local_544,param_2[3],(ushort *)param_2[4]);
      if (cVar1 != '\x01') {
        FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_Category_1001e07c);
        FUN_10014de4(local_11c,local_444);
        iVar3 = (**(code **)(*param_1 + 0x14))(param_1,9,local_344,0x100,local_11c);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        FUN_10014de8(local_11c,(uint *)s_PshopFilterInitData_1001e098);
        FUN_10014de4(local_11c,local_444);
        iVar3 = (**(code **)(*param_1 + 0x14))(param_1,8,local_244,0x10c,local_11c);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_CanTween_1001e0ac);
        FUN_10014de4(local_11c,local_444);
        iVar3 = (**(code **)(*param_1 + 0x14))(param_1,6,local_130,1,local_11c);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*(int *)*param_2 + 0x1c))
                          (*param_2,param_2[1],&DAT_1001d500,&DAT_1001d4d0,&local_128);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_128 + 0x18))
                          (local_128,8,local_244,0x10c,s_PshopFilterInitData_1001e0c8);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_128 + 0x18))
                          (local_128,9,local_544,0,s_IMoaPixelFilter_Name_1001e0dc);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_128 + 0x18))
                          (local_128,9,local_344,0,s_IMoaPixelFilter_Category_1001e0f4);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_128 + 0x18))
                          (local_128,6,local_130,1,s_IMoaPixelFilter_CanTween_1001e110);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        local_138[0] = 0;
        iVar3 = (**(code **)(*local_128 + 0x18))
                          (local_128,6,local_138,1,s_IMoaPixelFilter_IsMoaNative_1001e12c);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
      }
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x14))
                      (param_1,3,&local_124,4,s_NumberOfThunkedPhotoshopFilters_1001e148);
    if ((iVar3 == 0) && (bVar2 = FUN_10006e07(), CONCAT31(extraout_var,bVar2) != 0)) {
      local_120 = 1;
      for (local_12c = 1; local_12c <= local_124; local_12c = local_12c + 1) {
        FUN_10014de8(local_444,(uint *)s__Thunked__1001e168);
        FUN_10015179((undefined1 *)local_444,&DAT_1001e174);
        FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_Name_1001e178);
        FUN_10014de4(local_11c,local_444);
        iVar3 = (**(code **)(*param_1 + 0x14))(param_1,9,local_544,0x100,local_11c);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        cVar1 = FUN_10002660(local_544,param_2[3],(ushort *)param_2[4]);
        if (cVar1 != '\x01') {
          FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_Category_1001e190);
          FUN_10014de4(local_11c,local_444);
          iVar3 = (**(code **)(*param_1 + 0x14))(param_1,9,local_344,0x100,local_11c);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          FUN_10014de8(local_11c,(uint *)s_PshopFilterInitData_1001e1ac);
          FUN_10014de4(local_11c,local_444);
          iVar3 = (**(code **)(*param_1 + 0x14))(param_1,8,local_244,0x10c,local_11c);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          FUN_10014de8(local_11c,(uint *)s_IMoaPixelFilter_CanTween_1001e1c0);
          FUN_10014de4(local_11c,local_444);
          iVar3 = (**(code **)(*param_1 + 0x14))(param_1,6,local_130,1,local_11c);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          iVar3 = (**(code **)(*(int *)*param_2 + 0x1c))
                            (*param_2,param_2[1],&DAT_1001d510,&DAT_1001d4d0,&local_128);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          iVar3 = (**(code **)(*local_128 + 0x18))
                            (local_128,8,local_244,0x10c,s_PshopFilterInitData_1001e1dc);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          iVar3 = (**(code **)(*local_128 + 0x18))
                            (local_128,9,local_544,0,s_IMoaPixelFilter_Name_1001e1f0);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          iVar3 = (**(code **)(*local_128 + 0x18))
                            (local_128,9,local_344,0,s_IMoaPixelFilter_Category_1001e208);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          iVar3 = (**(code **)(*local_128 + 0x18))
                            (local_128,6,local_130,1,s_IMoaPixelFilter_CanTween_1001e224);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
          local_138[0] = 0;
          iVar3 = (**(code **)(*local_128 + 0x18))
                            (local_128,6,local_138,1,s_IMoaPixelFilter_IsMoaNative_1001e240);
          if (iVar3 != 0) {
            FUN_10009fc0(iVar3,0);
          }
        }
      }
    }
    else {
      local_120 = 0;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return local_120;
}


