
/* ==== FUN_15f8_9ee6 @ 15f8:9ee6 ==== 
 * signature: undefined4 * __stdcall16far FUN_15f8_9ee6(undefined4 * param_1)
 * body: 15f8:9ee6-15f8:9f87
 */

undefined4 * __stdcall16far FUN_15f8_9ee6(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_SS;
  undefined4 *puVar4;
  byte local_16 [8];
  int local_e;
  undefined4 local_c;
  undefined4 *local_8;
  int local_6;
  int local_4;
  
  puVar4 = (undefined4 *)FUN_15d0_7200((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
  iVar3 = (int)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined4 *)puVar4;
  local_6 = iVar3;
  puVar2 = (undefined4 *)FUN_15f0_23be();
  local_c = (undefined4 *)CONCAT22(iVar3,puVar2);
  if (local_6 != 0 || puVar1 != (undefined4 *)0x0) {
    FUN_1010_03d6(&local_e,unaff_SS,(undefined2 *)CONCAT22(local_6,puVar1));
    local_4 = 0;
    if (0 < *(long *)*puVar1) {
      iVar3 = 0;
      local_8 = puVar1;
      do {
        FUN_10b0_0ee6((byte *)CONCAT22((int)((ulong)*puVar1 >> 0x10),
                                       (byte *)((int)*puVar1 + iVar3 + 8)),(undefined4 *)local_16,
                      unaff_SS);
        FUN_15f0_2522(local_16,unaff_SS,local_c);
        iVar3 = iVar3 + 0x24;
        local_4 = local_4 + 1;
      } while ((long)local_4 < *(long *)*puVar1);
    }
    FUN_1010_0404();
  }
  return local_c;
}


