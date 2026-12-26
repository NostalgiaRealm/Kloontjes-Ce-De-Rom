
/* ==== FUN_15e0_d84a @ 15e0:d84a ==== 
 * signature: undefined __stdcall16far FUN_15e0_d84a(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4)
 * body: 15e0:d84a-15e0:d950
 */

void __stdcall16far
FUN_15e0_d84a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined2 local_1e [2];
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar3 = FUN_1010_0000(&local_a,param_2,param_3);
  local_16 = *puVar3;
  local_12 = local_16;
  puVar3 = FUN_1010_0000(&local_1a,param_1,param_3);
  local_12 = *puVar3;
  local_6._2_2_ = (int)((ulong)local_16 >> 0x10);
  local_6._2_2_ = local_6._2_2_ + -1;
  local_6._0_2_ = (int)local_16;
  local_e = local_12;
  puVar3 = (undefined4 *)FUN_1498_0656(local_1e,CONCAT22(local_6._2_2_,(int)local_6));
  local_12 = *puVar3;
  iVar6 = *(int *)((int)puVar3 + 2);
  uVar1 = local_e;
  while( true ) {
    local_e._0_2_ = (int)uVar1;
    local_e._2_2_ = (int)((ulong)uVar1 >> 0x10);
    iVar4 = local_e._2_2_;
    local_e = uVar1;
    local_6 = local_12;
    if (iVar6 == 0) break;
    local_6._0_2_ = (int)local_12;
    if (((int)local_e <= (int)local_6) &&
       (((int)local_6 != (int)local_e ||
        (local_6._2_2_ = (int)((ulong)local_12 >> 0x10), local_e._2_2_ < local_6._2_2_)))) break;
    iVar4 = FUN_1010_0052(local_12);
    cVar2 = FUN_1608_43da((int)*(char *)(iVar4 + 0xe));
    if ((cVar2 != '\0') && (uVar5 = FUN_10c0_0000(local_6), (char)uVar5 != '\0')) {
      iVar4 = FUN_1010_0052(local_6);
      *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 4;
    }
    puVar3 = (undefined4 *)FUN_1498_0656((undefined2 *)&local_a,local_6);
    local_12 = *puVar3;
    iVar6 = *(int *)((int)puVar3 + 2);
    uVar1 = local_e;
  }
  if (param_4 != (undefined4 *)0x0) {
    iVar6 = (int)local_e;
    FUN_15e0_d68a(iVar6,iVar4,local_16,param_4);
    uVar1 = local_e;
  }
  local_e = uVar1;
  FUN_1068_03a2(0,(long *)&param_4,unaff_SS);
  return;
}


