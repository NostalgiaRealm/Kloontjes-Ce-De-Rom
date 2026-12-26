
/* ==== FUN_1448_024c @ 1448:024c ==== 
 * signature: undefined4 __stdcall16far FUN_1448_024c(undefined2 * param_1, undefined2 param_2, long param_3)
 * body: 1448:024c-1448:02cd
 */

undefined4 __stdcall16far FUN_1448_024c(undefined2 *param_1,undefined2 param_2,long param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 local_12 [4];
  undefined4 local_e;
  uint local_8;
  undefined4 local_6;
  
  puVar1 = FUN_1010_0000(&local_6,param_1[2],*param_1);
  local_e = *puVar1;
  uVar4 = FUN_1448_019c((int *)CONCAT22(unaff_SS,local_12),param_3);
  local_8 = (uint)((ulong)uVar4 >> 0x10);
  uVar3 = local_8 | (uint)uVar4;
  if (uVar3 == 0) {
    puVar2 = (undefined2 *)FUN_1010_0052(local_e);
    local_6._2_2_ = uVar3;
    FUN_1120_0bea(0x40,(undefined2 *)CONCAT22(uVar3,puVar2));
    *(undefined1 *)(puVar2 + 7) = local_12[0];
    uVar4 = FUN_1040_06dc(0,0,0x11,local_e);
    local_8 = (uint)((ulong)uVar4 >> 0x10);
  }
  return CONCAT22(local_8,(int)uVar4);
}


