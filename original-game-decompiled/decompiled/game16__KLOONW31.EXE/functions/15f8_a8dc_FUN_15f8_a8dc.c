
/* ==== FUN_15f8_a8dc @ 15f8:a8dc ==== 
 * signature: undefined __stdcall16far FUN_15f8_a8dc(int param_1, undefined2 param_2)
 * body: 15f8:a8dc-15f8:a9e2
 */

void __stdcall16far FUN_15f8_a8dc(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  int *piVar3;
  uint local_1a [2];
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  long local_a;
  int *local_6;
  
  if (*(char *)(param_1 + 0x5f2b) != '\0') {
    local_6 = (int *)*(undefined4 *)(param_1 + 0xc);
    FUN_15f8_a878(param_1,param_2);
    local_a = FUN_1610_caf5((int *)local_6,(int)((ulong)local_6 >> 0x10));
    if ((-1 < local_a) && (local_a != 0)) {
      do {
        piVar3 = (int *)local_6;
        iVar2 = (int)((ulong)local_6 >> 0x10);
        local_e = FUN_1610_cb3e((uint)local_a,(int)((ulong)local_a >> 0x10),piVar3,iVar2);
        FUN_1610_e6cf((uint *)CONCAT22(unaff_SS,local_1a),(undefined2 *)CONCAT22(unaff_SS,&local_16)
                      ,(undefined2 *)CONCAT22(unaff_SS,&local_12),(uint)local_e,
                      (int)((ulong)local_e >> 0x10),piVar3,iVar2);
        uVar1 = *(int *)(param_1 + 0x5f1a) + *(int *)(param_1 + 0x5f1c);
        iVar2 = (int)uVar1 >> 0xf;
        if ((iVar2 <= local_12._2_2_) && ((iVar2 < local_12._2_2_ || (uVar1 < (uint)local_12)))) {
          FUN_1610_e7b9(local_1a[0],(uint)(local_12 + 1),(uint)((ulong)(local_12 + 1) >> 0x10),
                        (uint)local_e,(uint)((ulong)local_e >> 0x10),(int *)local_6,
                        (int)((ulong)local_6 >> 0x10));
        }
        uVar1 = *(int *)(param_1 + 0x5f1a) + *(int *)(param_1 + 0x5f1c);
        iVar2 = (int)uVar1 >> 0xf;
        if ((iVar2 <= local_16._2_2_) && ((iVar2 < local_16._2_2_ || (uVar1 <= (uint)local_16)))) {
          FUN_1610_ea0b((uint)(local_16 + 1),(uint)((ulong)(local_16 + 1) >> 0x10),(uint)local_e,
                        (int)((ulong)local_e >> 0x10),(int *)local_6,(int)((ulong)local_6 >> 0x10));
        }
        local_a = local_a + -1;
      } while (0 < local_a);
    }
    FUN_15d0_c04e(1,0,*(int *)(param_1 + 0x5f1a) + *(int *)(param_1 + 0x5f1c));
    *(int *)(param_1 + 0x5f1c) = *(int *)(param_1 + 0x5f1c) + 1;
    FUN_1218_06c0(CONCAT22(param_2,param_1));
  }
  return;
}


