
/* ==== FUN_15d0_a70c @ 15d0:a70c ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_a70c(void)
 * body: 15d0:a70c-15d0:a7b7
 */

undefined2 __stdcall16far FUN_15d0_a70c(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 *puVar6;
  int local_22 [4];
  undefined4 local_1a [2];
  undefined4 local_12;
  undefined4 uStack_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = 0;
  puVar1 = (undefined4 *)FUN_10c8_021e();
  local_6 = (undefined4 *)CONCAT22(in_DX,puVar1);
  lVar5 = FUN_10c8_025a((undefined4 *)CONCAT22(in_DX,puVar1));
  if (lVar5 == 0) {
    return 0;
  }
  puVar6 = FUN_15d0_9c22((undefined4 *)CONCAT22(unaff_SS,local_1a));
  local_12 = *puVar6;
  uStack_e = ((undefined4 *)puVar6)[1];
  if (local_6 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)local_6;
    iVar4 = (int)local_a;
    do {
      if ((puVar1 == (undefined4 *)*(int *)0x77ec) && (local_6._2_2_ == *(int *)0x77ee)) {
LAB_15d0_a792:
        local_a = CONCAT22(local_a._2_2_ | 1 << ((byte)iVar4 & 0x1f),(int)local_a);
      }
      else {
        uVar2 = FUN_1010_09b2(local_22,unaff_SS,(int *)((int)*puVar1 + 0x22),
                              (int)((ulong)*puVar1 >> 0x10),(int *)&local_12,unaff_SS);
        if ((char)uVar2 != '\0') goto LAB_15d0_a792;
      }
      iVar4 = iVar4 + 1;
      puVar6 = (undefined4 *)
               FUN_10c8_025a((undefined4 *)CONCAT22((int)((ulong)local_6 >> 0x10),puVar1));
      iVar3 = (int)((ulong)puVar6 >> 0x10);
      puVar1 = (undefined4 *)puVar6;
      local_6 = (undefined4 *)CONCAT22(iVar3,(undefined4 *)local_6);
    } while (iVar3 != 0 || puVar1 != (undefined4 *)0x0);
  }
  return local_a._2_2_;
}


