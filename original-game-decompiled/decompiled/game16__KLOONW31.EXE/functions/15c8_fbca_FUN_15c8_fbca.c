
/* ==== FUN_15c8_fbca @ 15c8:fbca ==== 
 * signature: undefined __stdcall16far FUN_15c8_fbca(long param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15c8:fbca-15c8:fcfc
 */

void __stdcall16far FUN_15c8_fbca(long param_1,long param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  long local_c;
  uint local_8;
  
  FUN_15d0_0248(param_3,param_4);
  *(long *)(param_3 + 0x44) = param_1;
  *(bool *)(param_3 + 0x48) = param_1 < 0;
  uVar3 = param_1._2_2_;
  iVar1 = FUN_15d0_00b6(param_2,param_3,param_4);
  if ((*(byte *)(iVar1 + 0xd) & 0x80) == 0) {
    if (*(char *)(param_3 + 0x48) == '\0') {
      local_c = FUN_15c8_e9fe(param_1,param_3,param_4);
    }
    else {
      iVar1 = FUN_15c8_e3dc(param_3,param_4);
      local_c = CONCAT22(uVar3,iVar1);
    }
    uVar3 = (undefined2)((ulong)local_c >> 0x10);
    local_8 = FUN_15c8_edea(param_2,CONCAT22(param_4,param_3));
    if (local_8 != 0) goto LAB_15c8_fcd1;
  }
  else {
    local_c = *(long *)(iVar1 + 8);
    *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) & 0x7f;
  }
  puVar2 = (undefined4 *)FUN_15d0_00b6(param_2,param_3,param_4);
  puVar2[2] = local_c;
  puVar2[1] = 0;
  *(uint *)(puVar2 + 3) = *(uint *)(puVar2 + 3) & 0xfffe;
  local_8 = FUN_15d0_2ed6(puVar2[2],puVar2[1],*puVar2,CONCAT22(param_4,param_3));
  if (local_8 == 0) {
    *(long *)(param_3 + 0x3c) = param_2;
    *(undefined4 *)(param_3 + 0x40) = 0xffffffff;
    iVar1 = FUN_15d0_00b6(2,param_3,param_4);
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
  }
LAB_15c8_fcd1:
  FUN_15d0_027e(param_3,param_4);
  if (local_8 != 0) {
    *(undefined4 *)(param_3 + 0x3c) = 0xffffffff;
  }
  *(uint *)(param_3 + 0x80) = local_8;
  return;
}


