
/* ==== FUN_1001f562 @ 1001f562 ==== 
 * signature: undefined4 __cdecl FUN_1001f562(HPALETTE param_1, HPALETTE param_2)
 * body: 1001f562-1001f629
 */

undefined4 __cdecl FUN_1001f562(HPALETTE param_1,HPALETTE param_2)

{
  undefined4 uVar1;
  uint local_1c;
  undefined2 *local_18;
  undefined2 *local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  if ((param_1 == (HPALETTE)0x0) || (param_2 == (HPALETTE)0x0)) {
    uVar1 = FUN_1001f78f();
    return uVar1;
  }
  GetObjectA(param_1,4,&local_1c);
  GetObjectA(param_2,4,&local_8);
  if (((local_1c & 0xffff) != 0) &&
     (((local_8 & 0xffff) != 0 && ((local_8 & 0xffff) == (local_1c & 0xffff))))) {
    local_14 = (undefined2 *)FUN_1002e070((local_1c & 0xffff) * 4 + 8);
    local_18 = (undefined2 *)FUN_1002e070((local_8 & 0xffff) * 4 + 8);
    if (local_14 == (undefined2 *)0x0) {
      uVar1 = thunk_FUN_1001f739();
      return uVar1;
    }
    if (local_18 == (undefined2 *)0x0) {
      uVar1 = thunk_FUN_1001f739();
      return uVar1;
    }
    *local_14 = 0x300;
    local_14[1] = (undefined2)local_1c;
    *local_18 = 0x300;
    local_18[1] = (undefined2)local_8;
    GetPaletteEntries(param_1,0,local_1c & 0xffff,(LPPALETTEENTRY)(local_14 + 2));
    GetPaletteEntries(param_2,0,local_8 & 0xffff,(LPPALETTEENTRY)(local_18 + 2));
    local_c = 1;
    local_10 = 0;
    while( true ) {
      if ((int)(local_1c & 0xffff) <= local_10) {
        if (local_14 != (undefined2 *)0x0) {
          FUN_1002dc20(local_14);
        }
        if (local_18 != (undefined2 *)0x0) {
          FUN_1002dc20(local_18);
        }
        uVar1 = FUN_1001f78f();
        return uVar1;
      }
      if (((*(char *)(local_18 + local_10 * 2 + 2) != *(char *)(local_14 + local_10 * 2 + 2)) ||
          (*(char *)((int)local_18 + local_10 * 4 + 5) !=
           *(char *)((int)local_14 + local_10 * 4 + 5))) ||
         (*(char *)(local_18 + local_10 * 2 + 3) != *(char *)(local_14 + local_10 * 2 + 3))) break;
      local_10 = local_10 + 1;
    }
    local_c = 0;
    uVar1 = FUN_1001f739();
    return uVar1;
  }
  uVar1 = FUN_1001f78f();
  return uVar1;
}


