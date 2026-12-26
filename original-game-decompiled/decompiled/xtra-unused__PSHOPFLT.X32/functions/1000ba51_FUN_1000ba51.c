
/* ==== FUN_1000ba51 @ 1000ba51 ==== 
 * signature: undefined __cdecl FUN_1000ba51(int * param_1, uint * param_2, undefined4 * param_3)
 * body: 1000ba51-1000c1d5
 */

void __cdecl FUN_1000ba51(int *param_1,uint *param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_868 [64];
  uint local_768 [64];
  undefined4 local_668;
  uint local_660;
  int local_65c;
  uint local_658 [64];
  uint local_558;
  CHAR local_554 [256];
  uint local_454 [65];
  undefined4 local_350;
  int local_34c;
  CHAR local_348 [256];
  undefined1 local_248 [4];
  int local_244;
  int local_240;
  uint local_23c;
  uint local_238;
  uint local_234 [64];
  undefined1 local_134 [4];
  int *local_130;
  uint local_12c;
  CHAR local_128 [256];
  int local_28;
  uint local_24;
  uint *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d2c0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffff764;
  local_130 = (int *)0x0;
  local_24 = 0;
  local_240 = 0;
  local_660 = 0;
  local_65c = 0;
  local_134[0] = 0;
  local_248[0] = 0;
  local_28 = 0;
  local_12c = FUN_100074e9(param_2);
  if (local_12c != 0) {
    FUN_1000342e((int *)param_3[2],6,local_348,0x100);
    local_668 = 0;
    local_8 = 0;
    local_244 = 1;
    while( true ) {
      local_238 = FUN_10007199(local_12c,local_244,local_348);
      if (local_238 == 0) break;
      local_28 = local_28 + 1;
      FUN_10014de8(local_454,param_2);
      local_350 = 0x3842464d;
      local_34c = local_244;
      local_24 = FUN_10007572(local_12c,local_238);
      if (local_24 == 0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_240 = FUN_10007605(local_24);
      if (local_240 == 0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_20 = (uint *)(local_240 + 2);
      local_23c = FUN_10014c20(local_20);
      if (0xff < local_23c) {
        local_23c = 0xff;
      }
      FUN_10014c70((char *)local_658,(char *)local_20,local_23c);
      *(undefined1 *)((int)local_658 + local_23c) = 0;
      FUN_10007689(local_24);
      local_240 = 0;
      local_24 = 0;
      FUN_1000342e((int *)param_3[2],5,local_554,0x100);
      uVar2 = FUN_10007199(local_12c,local_244,local_554);
      local_660 = FUN_10007572(local_12c,uVar2);
      if (local_660 == 0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_65c = FUN_10007605(local_660);
      if (local_65c == 0) {
        FUN_10009fc0(0xffffff94,0);
      }
      local_20 = (uint *)(local_65c + 2);
      local_23c = FUN_10014c20(local_20);
      if (0xff < local_23c) {
        local_23c = 0xff;
      }
      FUN_10014c70((char *)local_234,(char *)local_20,local_23c);
      *(undefined1 *)((int)local_234 + local_23c) = 0;
      FUN_10007689(local_660);
      local_65c = 0;
      local_660 = 0;
      iVar3 = FUN_10014c20(local_234);
      if (iVar3 == 0) {
        FUN_1000342e((int *)param_3[2],1,(LPSTR)local_234,0x100);
      }
      FUN_1000342e((int *)param_3[2],0xb,local_128,0x100);
      local_558 = FUN_10007199(local_12c,local_244,local_128);
      if (local_558 == 0) {
        local_558 = FUN_10007199(local_12c,1,local_128);
        if (local_558 == 0) {
          local_134[0] = 0;
        }
        else {
          local_134[0] = 1;
        }
      }
      else {
        local_134[0] = 1;
      }
      if (param_1 != (int *)0x0) {
        FUN_10014de8(local_868,(uint *)s__Thunked__1001e278);
        FUN_10015179((undefined1 *)local_868,&DAT_1001e284);
        FUN_10014de8(local_768,(uint *)s_IMoaPixelFilter_Name_1001e288);
        FUN_10014de4(local_768,local_868);
        (**(code **)(*param_1 + 0x18))(param_1,9,local_658,0,local_768);
        FUN_10014de8(local_768,(uint *)s_IMoaPixelFilter_Category_1001e2a0);
        FUN_10014de4(local_768,local_868);
        (**(code **)(*param_1 + 0x18))(param_1,9,local_234,0,local_768);
        FUN_10014de8(local_768,(uint *)s_IMoaPixelFilter_CanTween_1001e2bc);
        FUN_10014de4(local_768,local_868);
        (**(code **)(*param_1 + 0x18))(param_1,6,local_134,0,local_768);
        FUN_10014de8(local_768,(uint *)s_PshopFilterInitData_1001e2d8);
        FUN_10014de4(local_768,local_868);
        (**(code **)(*param_1 + 0x18))(param_1,8,local_454,0x10c,local_768);
      }
      cVar1 = FUN_10002660(local_658,param_3[3],(ushort *)param_3[4]);
      if (cVar1 == '\0') {
        iVar3 = (**(code **)(*(int *)*param_3 + 0x1c))
                          (*param_3,param_3[1],&DAT_1001d510,&DAT_1001d4d0,&local_130);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_130 + 0x18))
                          (local_130,8,local_454,0x10c,s_PshopFilterInitData_1001e2ec);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_130 + 0x18))
                          (local_130,9,local_658,0,s_IMoaPixelFilter_Name_1001e300);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_130 + 0x18))
                          (local_130,9,local_234,0,s_IMoaPixelFilter_Category_1001e318);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        iVar3 = (**(code **)(*local_130 + 0x18))
                          (local_130,6,local_134,1,s_IMoaPixelFilter_CanTween_1001e334);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
        local_248[0] = 0;
        iVar3 = (**(code **)(*local_130 + 0x18))
                          (local_130,6,local_248,1,s_IMoaPixelFilter_IsMoaNative_1001e350);
        if (iVar3 != 0) {
          FUN_10009fc0(iVar3,0);
        }
      }
      local_244 = local_244 + 1;
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x18))
                (param_1,3,&local_28,4,s_NumberOfThunkedPhotoshopFilters_1001e36c);
    }
    local_8 = 0xffffffff;
    FUN_100072f9(local_12c);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}


