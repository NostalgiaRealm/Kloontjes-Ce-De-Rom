
/* ==== FUN_1000b7c7 @ 1000b7c7 ==== 
 * signature: undefined __cdecl FUN_1000b7c7(int * param_1, LPCSTR param_2, int param_3)
 * body: 1000b7c7-1000b9a4
 */

void __cdecl FUN_1000b7c7(int *param_1,LPCSTR param_2,int param_3)

{
  HMODULE hModule;
  undefined4 *unaff_FS_OFFSET;
  LPCSTR local_568;
  int local_564;
  int local_560;
  int *local_55c;
  undefined4 local_558;
  undefined4 local_348;
  undefined1 local_344;
  int local_33c [2];
  undefined4 local_334;
  CHAR local_330 [516];
  undefined1 local_12c;
  undefined4 local_128;
  undefined4 local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d2b0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffff974;
  local_128 = 0;
  local_24 = 0;
  local_334 = 0;
  local_12c = 0;
  local_344 = 0;
  local_33c[0] = 0;
  local_348 = 0;
  hModule = LoadLibraryExA(param_2,(HANDLE)0x0,2);
  if (hModule != (HMODULE)0x0) {
    local_8 = 0;
    local_568 = param_2;
    local_564 = param_3;
    local_560 = 0;
    local_55c = param_1;
    local_558 = 0x5069504c;
    FUN_1000342e(*(int **)(param_3 + 8),4,local_330,0x100);
    EnumResourceNamesA(hModule,local_330,FUN_1000cef5,(LONG_PTR)&local_568);
    local_33c[0] = local_560;
    if (local_560 == 0) {
      FUN_1000342e(*(int **)(param_3 + 8),6,local_330,0x100);
      local_568 = param_2;
      local_564 = param_3;
      local_560 = 0;
      local_55c = param_1;
      local_558 = 0x3842464d;
      EnumResourceNamesA(hModule,local_330,FUN_1000cef5,(LONG_PTR)&local_568);
    }
    local_33c[0] = local_560;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x18))(param_1,3,local_33c,4,s_NumberOfPhotoshopFilters_1001e25c);
    }
    local_8 = 0xffffffff;
    FreeLibrary(hModule);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}


