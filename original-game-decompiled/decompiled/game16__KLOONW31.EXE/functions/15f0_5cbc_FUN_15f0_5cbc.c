
/* ==== FUN_15f0_5cbc @ 15f0:5cbc ==== 
 * signature: undefined __stdcall16far FUN_15f0_5cbc(undefined4 * param_1, int * param_2)
 * body: 15f0:5cbc-15f0:5d74;15f0:5d76-15f0:5e1c
 */

void __stdcall16far FUN_15f0_5cbc(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int in_DX;
  byte *pbVar10;
  undefined2 unaff_SS;
  byte local_28 [8];
  byte local_20 [4];
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  int local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  uVar4 = FUN_10b8_085e();
  if ((char)uVar4 == '\0') {
    local_14 = *(long *)((int)*(undefined4 *)param_2 + 8);
    puVar5 = FUN_1158_0000(local_14,0x10,0x24);
    local_18 = (uint *)CONCAT22(in_DX,puVar5);
    if (in_DX != 0 || puVar5 != (uint *)0x0) {
      local_8 = 0;
      if ((-1 < local_14) && ((0 < local_14._2_2_ || ((int)local_14 != 0)))) {
        local_4 = 0;
        local_10 = local_14;
        local_a = (int)local_14;
        local_c = local_14._2_2_ + -1 + (uint)((int)local_14 != 0);
        do {
          do {
            iVar9 = ((int *)param_2)[1];
            puVar6 = (undefined4 *)(*param_2 + local_4 + 0x14);
            pbVar10 = local_28;
            for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
              pbVar2 = pbVar10;
              pbVar10 = pbVar10 + 4;
              puVar1 = puVar6;
              puVar6 = puVar6 + 1;
              *(undefined4 *)pbVar2 = *puVar1;
            }
            uVar7 = FUN_15f0_396c((long *)local_20,unaff_SS);
            if ((char)uVar7 == '\0') {
              uVar7 = FUN_15f0_71b4((long *)local_20,unaff_SS);
              if ((char)uVar7 != '\0') {
                FUN_15f0_5e1e((undefined4 *)CONCAT22(unaff_SS,local_20),local_1c);
              }
            }
            else {
              FUN_15f0_141e((byte *)CONCAT22(unaff_SS,local_20),local_1c);
            }
            FUN_1068_033c(local_28,unaff_SS);
            FUN_1068_033c(local_20,unaff_SS);
            uVar3 = *(undefined4 *)local_18;
            puVar6 = (undefined4 *)((int)uVar3 + local_4 + 0x14);
            pbVar10 = local_28;
            for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
              puVar1 = puVar6;
              puVar6 = puVar6 + 1;
              pbVar2 = pbVar10;
              pbVar10 = pbVar10 + 4;
              *puVar1 = *(undefined4 *)pbVar2;
            }
            local_4 = local_4 + 0x10;
            local_a = local_a + -1;
          } while (local_a != 0);
          local_c = local_c + -1;
        } while (-1 < local_c);
      }
      puVar1 = *(undefined4 **)local_18;
      uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
      ((undefined4 *)puVar1)[1] = 0;
      *puVar1 = **(undefined4 **)param_2;
      ((undefined4 *)puVar1)[2] = local_14;
      *param_1 = 6;
      ((undefined4 *)param_1)[1] = local_18;
      return;
    }
  }
  FUN_14f0_013c();
  return;
}


