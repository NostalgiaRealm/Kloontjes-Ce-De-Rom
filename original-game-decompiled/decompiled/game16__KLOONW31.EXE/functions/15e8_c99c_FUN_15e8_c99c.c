
/* ==== FUN_15e8_c99c @ 15e8:c99c ==== 
 * signature: int __stdcall16far FUN_15e8_c99c(long param_1, undefined4 * param_2, undefined4 param_3)
 * body: 15e8:c99c-15e8:c9ce;15e8:c9d0-15e8:ca44;15e8:ca46-15e8:ca7c;15e8:ca7e-15e8:caea
 */

int __stdcall16far FUN_15e8_c99c(long param_1,undefined4 *param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  byte local_11c;
  byte local_11b [261];
  undefined2 local_16;
  long local_14;
  int local_10;
  int local_e;
  undefined4 local_c;
  uint local_8;
  uint *local_6;
  
  local_c = *(long *)((int)*param_2 + 8);
  local_6 = FUN_10c8_018a(local_c << 4,0x16);
  iVar2 = DAT_1628_11b2;
  if ((int)((ulong)local_6 >> 0x10) != 0 || (uint *)local_6 != (uint *)0x0) {
    *(int *)((int)*(undefined4 *)local_6 + 0x12) = (int)local_c;
    local_16 = 0;
    iVar2 = local_e;
    if (0 < local_c) {
      iVar4 = 0;
      local_14 = local_c;
      local_e = (int)local_c;
      local_10 = local_c._2_2_ + -1 + (uint)((int)local_c != 0);
      do {
        do {
          FUN_14f0_0386((char *)CONCAT22(unaff_SS,&local_11c),*(int *)((int)*param_2 + iVar4 + 0x18)
                        ,(undefined4 *)*(undefined4 *)0xbcce);
          if (local_11c == 0xff) {
            pbVar5 = local_11b;
            uVar3 = 0xffff;
            do {
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
              pbVar1 = pbVar5;
              pbVar5 = pbVar5 + 1;
            } while (*pbVar1 != 0);
            local_8 = ~uVar3 - 1;
          }
          else {
            local_8 = (uint)local_11c;
          }
          FUN_15c0_b53a(local_8,(byte *)CONCAT22(unaff_SS,local_11b),
                        (byte *)CONCAT22(unaff_SS,local_11b));
          if (local_11c == 0xff) {
            pbVar5 = local_11b;
            uVar3 = 0xffff;
            do {
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
              pbVar1 = pbVar5;
              pbVar5 = pbVar5 + 1;
            } while (*pbVar1 != 0);
            local_8 = ~uVar3 - 1;
          }
          else {
            local_8 = (uint)local_11c;
          }
          FUN_11d0_0232(local_8 + 1,(int)(local_8 + 1) >> 0xf,
                        (undefined2 *)CONCAT22(unaff_SS,&local_11c),(int *)(uint *)local_6,
                        (int)((ulong)local_6 >> 0x10));
          iVar4 = iVar4 + 0xe;
          local_e = local_e + -1;
        } while (local_e != 0);
        local_10 = local_10 + -1;
        iVar2 = 0;
      } while (-1 < local_10);
    }
    local_e = iVar2;
    FUN_11d0_01fc((undefined4 *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
    FUN_15e8_d486((undefined4 *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
    iVar2 = FUN_15c8_ed40((uint *)local_6,(int)((ulong)local_6 >> 0x10),param_1,param_3);
  }
  if (local_6 != (uint *)0x0) {
    FUN_1058_0774((long *)local_6);
  }
  return iVar2;
}


