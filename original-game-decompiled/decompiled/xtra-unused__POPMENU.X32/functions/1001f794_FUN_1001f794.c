
/* ==== FUN_1001f794 @ 1001f794 ==== 
 * signature: int __cdecl FUN_1001f794(HPALETTE param_1, uint * param_2)
 * body: 1001f794-1001f7cf
 */

int __cdecl FUN_1001f794(HPALETTE param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint local_20;
  int local_1c;
  undefined2 *local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_14 = -1;
  local_18 = (undefined2 *)0x0;
  local_c = 99999;
  local_8 = FUN_1002675f(param_2);
  if (param_1 == (HPALETTE)0x0) {
    iVar1 = thunk_FUN_1001f904();
    return iVar1;
  }
  GetObjectA(param_1,4,&local_20);
  if ((local_20 & 0xffff) == 0) {
    iVar1 = thunk_FUN_1001f904();
    return iVar1;
  }
  local_18 = (undefined2 *)FUN_1002e070((local_20 & 0xffff) * 4 + 8);
  if (local_18 == (undefined2 *)0x0) {
    iVar1 = thunk_FUN_1001f904();
    return iVar1;
  }
  *local_18 = 0x300;
  local_18[1] = (undefined2)local_20;
  GetPaletteEntries(param_1,0,local_20 & 0xffff,(LPPALETTEENTRY)(local_18 + 2));
  for (local_10 = 0; local_10 < (int)(local_20 & 0xffff); local_10 = local_10 + 1) {
    iVar1 = FUN_1002f820((local_8 >> 8 & 0xff) - (uint)*(byte *)((int)local_18 + local_10 * 4 + 5));
    iVar2 = FUN_1002f820((local_8 >> 0x10 & 0xff) - (uint)*(byte *)(local_18 + local_10 * 2 + 3));
    local_1c = FUN_1002f820((local_8 & 0xff) - (uint)*(byte *)(local_18 + local_10 * 2 + 2));
    local_1c = iVar1 + iVar2 + local_1c;
    if (local_1c < local_c) {
      local_14 = local_10;
      local_c = local_1c;
    }
  }
  if (local_18 != (undefined2 *)0x0) {
    FUN_1002dc20(local_18);
  }
  iVar1 = FUN_1001f93d();
  return iVar1;
}


