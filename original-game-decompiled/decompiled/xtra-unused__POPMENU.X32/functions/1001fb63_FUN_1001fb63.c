
/* ==== FUN_1001fb63 @ 1001fb63 ==== 
 * signature: uint __cdecl FUN_1001fb63(HPALETTE param_1, uint param_2, undefined2 * param_3)
 * body: 1001fb63-1001fb7d
 */

uint __cdecl FUN_1001fb63(HPALETTE param_1,uint param_2,undefined2 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *local_20;
  UINT local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  if (param_1 == (HPALETTE)0x0) {
    uVar1 = FUN_1001fccc();
    return uVar1;
  }
  local_14 = -1;
  local_20 = param_3;
  local_c = 99999;
  if (param_3 == (undefined2 *)0x0) {
    local_20 = FUN_1001f344(param_1,&local_18);
    if (local_20 == (undefined2 *)0x0) {
      uVar1 = FUN_1001fccc();
      return uVar1;
    }
  }
  for (local_10 = 0; local_10 < (int)local_18; local_10 = local_10 + 1) {
    iVar2 = FUN_1002f820((param_2 >> 8 & 0xff) - (uint)*(byte *)((int)local_20 + local_10 * 4 + 5));
    iVar3 = FUN_1002f820((param_2 >> 0x10 & 0xff) - (uint)*(byte *)(local_20 + local_10 * 2 + 3));
    iVar4 = FUN_1002f820((param_2 & 0xff) - (uint)*(byte *)(local_20 + local_10 * 2 + 2));
    iVar4 = iVar2 + iVar3 + iVar4;
    if (iVar4 < local_c) {
      local_14 = local_10;
      local_8 = (uint)CONCAT12(*(undefined1 *)(local_20 + local_10 * 2 + 3),
                               CONCAT11(*(undefined1 *)((int)local_20 + local_10 * 4 + 5),
                                        *(undefined1 *)(local_20 + local_10 * 2 + 2)));
      local_c = iVar4;
    }
  }
  if (param_3 == (undefined2 *)0x0) {
    FUN_1002dc20(local_20);
  }
  uVar1 = FUN_1001fccc();
  return uVar1;
}


