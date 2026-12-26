
/* ==== FUN_15f0_12d2 @ 15f0:12d2 ==== 
 * signature: undefined __stdcall16far FUN_15f0_12d2(undefined4 * param_1, int * param_2)
 * body: 15f0:12d2-15f0:141d
 */

void __stdcall16far FUN_15f0_12d2(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint uVar5;
  int in_DX;
  undefined2 unaff_SS;
  long local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  int local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  uVar3 = FUN_10b8_085e();
  if ((char)uVar3 == '\0') {
    local_14 = *(long *)((int)*(undefined4 *)param_2 + 8);
    puVar4 = FUN_1158_0000(local_14,8,0x1c);
    local_18 = (uint *)CONCAT22(in_DX,puVar4);
    if (in_DX != 0 || puVar4 != (uint *)0x0) {
      local_8 = 0;
      if ((-1 < local_14) && ((0 < local_14._2_2_ || ((int)local_14 != 0)))) {
        local_4 = 0;
        local_10 = local_14;
        local_a = (int)local_14;
        local_c = local_14._2_2_ + -1 + (uint)((int)local_14 != 0);
        do {
          do {
            local_20 = *(long *)(*param_2 + local_4 + 0x14);
            local_1c = (int *)*(undefined4 *)(*param_2 + local_4 + 0x18);
            uVar5 = FUN_15f0_396c(&local_20,unaff_SS);
            if ((char)uVar5 == '\0') {
              uVar5 = FUN_15f0_71b4(&local_20,unaff_SS);
              if ((char)uVar5 != '\0') {
                FUN_15f0_5e1e((long *)CONCAT22(unaff_SS,&local_20),local_1c);
              }
            }
            else {
              FUN_15f0_141e((long *)CONCAT22(unaff_SS,&local_20),local_1c);
            }
            FUN_1068_033c((byte *)&local_20,unaff_SS);
            uVar3 = (undefined2)((ulong)*(undefined4 *)local_18 >> 0x10);
            iVar1 = (int)*(undefined4 *)local_18 + local_4;
            *(long *)(iVar1 + 0x14) = local_20;
            *(undefined4 *)(iVar1 + 0x18) = local_1c;
            local_4 = local_4 + 8;
            local_a = local_a + -1;
          } while (local_a != 0);
          local_c = local_c + -1;
        } while (-1 < local_c);
      }
      puVar2 = *(undefined4 **)local_18;
      uVar3 = (undefined2)((ulong)puVar2 >> 0x10);
      ((undefined4 *)puVar2)[1] = 0;
      *puVar2 = **(undefined4 **)param_2;
      ((undefined4 *)puVar2)[2] = local_14;
      *param_1 = 6;
      ((undefined4 *)param_1)[1] = local_18;
      return;
    }
  }
  FUN_14f0_013c();
  return;
}


