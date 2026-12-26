
/* ==== FUN_15c8_a1ae @ 15c8:a1ae ==== 
 * signature: undefined __stdcall16far FUN_15c8_a1ae(long * param_1, undefined2 param_2)
 * body: 15c8:a1ae-15c8:a271
 */

/* WARNING: Removing unreachable block (ram,0x15c8a1d0) */
/* WARNING: Removing unreachable block (ram,0x15c8a221) */

void __stdcall16far FUN_15c8_a1ae(long *param_1,undefined2 param_2)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  long lVar7;
  byte local_52 [63];
  undefined1 local_13;
  undefined4 local_12 [4];
  
  lVar7 = FUN_15c0_f3d4(0x10,ZEXT24(local_12) << 0x10,CONCAT22(9,unaff_SS),
                        (long *)CONCAT22(param_2,param_1));
  uVar5 = (undefined2)((ulong)lVar7 >> 0x10);
  if (lVar7 < 0x10) {
    piVar2 = (int *)FUN_1450_35f4();
    lVar7 = FUN_1450_283c(0x10,(undefined4 *)CONCAT22(unaff_SS,local_12),param_1[8],
                          (int *)CONCAT22(uVar5,piVar2));
    if (lVar7 == 0) {
      FUN_15c0_f450(0x10,ZEXT24(local_12) << 0x10,CONCAT22(9,unaff_SS),
                    (int *)CONCAT22(param_2,param_1));
    }
  }
  lVar7 = FUN_15c0_f3d4(0x40,ZEXT24(local_52) << 0x10,CONCAT22(10,unaff_SS),
                        (long *)CONCAT22(param_2,param_1));
  uVar5 = (undefined2)((ulong)lVar7 >> 0x10);
  if (lVar7 < 1) {
    puVar3 = (undefined4 *)FUN_1450_35f4();
    lVar7 = FUN_1450_2784(0x40,(byte *)CONCAT22(unaff_SS,local_52),param_1[8],
                          (undefined4 *)CONCAT22(uVar5,puVar3));
    if (lVar7 == 0) {
      local_13 = 0;
      pbVar6 = local_52;
      uVar4 = 0xffff;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pbVar1 = pbVar6;
        pbVar6 = pbVar6 + 1;
      } while (*pbVar1 != 0);
      FUN_15c0_f450(~uVar4,ZEXT24(local_52) << 0x10,CONCAT22(10,unaff_SS),
                    (int *)CONCAT22(param_2,param_1));
    }
  }
  return;
}


