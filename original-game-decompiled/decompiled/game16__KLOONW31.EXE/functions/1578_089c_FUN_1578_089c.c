
/* ==== FUN_1578_089c @ 1578:089c ==== 
 * signature: undefined2 __stdcall16far FUN_1578_089c(undefined4 * param_1)
 * body: 1578:089c-1578:09fe
 */

undefined2 __stdcall16far FUN_1578_089c(undefined4 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  ulong uVar5;
  undefined4 local_1c;
  uint local_18;
  int local_16 [3];
  int local_10;
  int local_e;
  byte *local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  local_8 = 0;
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  if ((*(int *)(iVar3 + 0xc) != 0) || (*(int *)(iVar3 + 0xe) != 0)) {
    FUN_1148_1594((int *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,local_16),
                  CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 2),*(undefined2 *)param_1));
    local_e = *(int *)((int)local_16._0_4_ + 4) >> 3;
    uVar5 = FUN_1018_00d4(1,*(uint *)((int)local_16._0_4_ + 4));
    uVar4 = SUB42(local_16._0_4_,2);
    iVar3 = (int)local_16._0_4_;
    bVar2 = ~((char)(1 << (8U - ((char)*(undefined2 *)(iVar3 + 4) + (char)local_e * -8) & 0x1f)) -
             1U);
    local_18 = 0;
    while( true ) {
      if ((*(int *)(iVar3 + 10) < (int)local_18 >> 0xf) ||
         ((*(int *)(iVar3 + 10) <= (int)local_18 >> 0xf && (*(uint *)(iVar3 + 8) <= local_18))))
      break;
      local_1c = (byte *)CONCAT22(local_a,local_c);
      for (local_10 = 0; pbVar1 = local_1c, local_10 < local_e; local_10 = local_10 + 1) {
        local_1c = (byte *)CONCAT22(local_1c._2_2_,(byte *)local_1c + 1);
        if (*pbVar1 != 0xff) {
          return local_8;
        }
      }
      if ((bVar2 != 0) && ((*local_1c & bVar2) != bVar2)) {
        return local_8;
      }
      local_c = local_c + (int)uVar5;
      local_18 = local_18 + 1;
    }
  }
  return 1;
}


