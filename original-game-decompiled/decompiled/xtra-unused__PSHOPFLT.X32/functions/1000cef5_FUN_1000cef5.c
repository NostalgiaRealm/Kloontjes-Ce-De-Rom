
/* ==== FUN_1000cef5 @ 1000cef5 ==== 
 * signature: undefined4 __cdecl FUN_1000cef5(HMODULE param_1, LPCSTR param_2, LPCSTR param_3, undefined4 * param_4)
 * body: 1000cef5-1000d6c5
 */

undefined4 __cdecl FUN_1000cef5(HMODULE param_1,LPCSTR param_2,LPCSTR param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  HRSRC hResInfo;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_770 [64];
  uint local_670 [64];
  undefined4 local_570;
  HGLOBAL local_568;
  LPVOID local_564;
  undefined4 *local_560;
  uint local_55c [64];
  HRSRC local_45c;
  CHAR local_458 [256];
  uint local_358 [65];
  undefined4 local_254;
  LPCSTR local_250;
  int local_24c;
  undefined1 local_248 [4];
  undefined4 *local_244;
  LPVOID local_240;
  char local_23c;
  uint local_238;
  uint local_234 [64];
  undefined1 local_134 [4];
  HRSRC local_130;
  int *local_12c;
  CHAR local_128 [256];
  LPCSTR local_28;
  HGLOBAL local_24;
  uint *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d2e0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffff85c;
  local_12c = (int *)0x0;
  local_24 = (HGLOBAL)0x0;
  local_568 = (HGLOBAL)0x0;
  local_240 = (LPVOID)0x0;
  local_564 = (LPVOID)0x0;
  local_244 = param_4;
  local_560 = (undefined4 *)param_4[1];
  local_130 = FindResourceA(param_1,param_3,param_2);
  if (local_130 == (HRSRC)0x0) {
    uVar2 = FUN_1000d74d();
    return uVar2;
  }
  local_570 = 0;
  local_8 = 0;
  local_28 = param_3;
  if (local_244[4] == 0x5069504c) {
    local_23c = FUN_1000c550(param_1,local_130,local_55c,0x100,local_234,0x100);
  }
  else if (local_244[4] == 0x3842464d) {
    local_23c = '\x01';
    local_24 = LoadResource(param_1,local_130);
    if (local_24 == (HGLOBAL)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    local_240 = LockResource(local_24);
    if (local_240 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    local_20 = (uint *)((int)local_240 + 2);
    local_238 = FUN_10014c20(local_20);
    if (0xff < local_238) {
      local_238 = 0xff;
    }
    FUN_10014c70((char *)local_55c,(char *)local_20,local_238);
    *(undefined1 *)((int)local_55c + local_238) = 0;
    local_240 = (LPVOID)0x0;
    FreeResource(local_24);
    local_24 = (HGLOBAL)0x0;
    FUN_1000342e((int *)local_560[2],5,local_458,0x100);
    hResInfo = FindResourceA(param_1,param_3,local_458);
    local_568 = LoadResource(param_1,hResInfo);
    if (local_568 == (HGLOBAL)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    local_564 = LockResource(local_568);
    if (local_564 == (LPVOID)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    local_20 = (uint *)((int)local_564 + 2);
    local_238 = FUN_10014c20(local_20);
    if (0xff < local_238) {
      local_238 = 0xff;
    }
    FUN_10014c70((char *)local_234,(char *)local_20,local_238);
    *(undefined1 *)((int)local_234 + local_238) = 0;
    local_564 = (LPVOID)0x0;
    FreeResource(local_568);
    local_568 = (HGLOBAL)0x0;
  }
  if (local_23c == '\x01') {
    FUN_10014de8(local_358,(uint *)*local_244);
    local_254 = local_244[4];
    local_250 = local_28;
    iVar3 = FUN_10014c20(local_234);
    if (iVar3 == 0) {
      FUN_1000342e((int *)local_560[2],1,(LPSTR)local_234,0x100);
    }
    FUN_1000342e(*(int **)(local_244[1] + 8),0xb,local_128,0x100);
    local_45c = FindResourceA(param_1,(LPCSTR)((uint)local_28 & 0xffff),local_128);
    if (local_45c == (HRSRC)0x0) {
      local_24c = 0;
      EnumResourceNamesA(param_1,local_128,FUN_1000c52d,(LONG_PTR)&local_24c);
      if (local_24c == 0) {
        local_134[0] = 0;
      }
      else {
        local_134[0] = 1;
      }
    }
    else {
      local_134[0] = 1;
    }
    local_244[2] = local_244[2] + 1;
    if (local_244[3] != 0) {
      FUN_10015179((undefined1 *)local_670,&DAT_1001e3dc);
      FUN_10014de8(local_770,(uint *)s_IMoaPixelFilter_Name_1001e3e0);
      FUN_10014de4(local_770,local_670);
      (**(code **)(*(int *)local_244[3] + 0x18))(local_244[3],9,local_55c,0,local_770);
      FUN_10014de8(local_770,(uint *)s_IMoaPixelFilter_Category_1001e3f8);
      FUN_10014de4(local_770,local_670);
      (**(code **)(*(int *)local_244[3] + 0x18))(local_244[3],9,local_234,0,local_770);
      FUN_10014de8(local_770,(uint *)s_IMoaPixelFilter_CanTween_1001e414);
      FUN_10014de4(local_770,local_670);
      (**(code **)(*(int *)local_244[3] + 0x18))(local_244[3],6,local_134,1,local_770);
      FUN_10014de8(local_770,(uint *)s_PshopFilterInitData_1001e430);
      FUN_10014de4(local_770,local_670);
      (**(code **)(*(int *)local_244[3] + 0x18))(local_244[3],8,local_358,0x10c,local_770);
    }
    cVar1 = FUN_10002660(local_55c,local_560[3],(ushort *)local_560[4]);
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(*(int *)*local_560 + 0x1c))
                        (*local_560,local_560[1],&DAT_1001d500,&DAT_1001d4d0,&local_12c);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      iVar3 = (**(code **)(*local_12c + 0x18))
                        (local_12c,8,local_358,0x10c,s_PshopFilterInitData_1001e444);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      iVar3 = (**(code **)(*local_12c + 0x18))
                        (local_12c,9,local_55c,0,s_IMoaPixelFilter_Name_1001e458);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      iVar3 = (**(code **)(*local_12c + 0x18))
                        (local_12c,9,local_234,0,s_IMoaPixelFilter_Category_1001e470);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      iVar3 = (**(code **)(*local_12c + 0x18))
                        (local_12c,6,local_134,1,s_IMoaPixelFilter_CanTween_1001e48c);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
      local_248[0] = 0;
      iVar3 = (**(code **)(*local_12c + 0x18))
                        (local_12c,6,local_248,1,s_IMoaPixelFilter_IsMoaNative_1001e4a8);
      if (iVar3 != 0) {
        FUN_10009fc0(iVar3,0);
      }
    }
  }
  local_8 = 0xffffffff;
  uVar2 = FUN_1000d74d();
  return uVar2;
}


