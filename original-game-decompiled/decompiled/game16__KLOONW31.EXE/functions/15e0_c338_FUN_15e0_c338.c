
/* ==== FUN_15e0_c338 @ 15e0:c338 ==== 
 * signature: undefined __stdcall16far FUN_15e0_c338(undefined4 * param_1)
 * body: 15e0:c338-15e0:c52c
 */

void __stdcall16far FUN_15e0_c338(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_SS;
  uint *puVar7;
  byte local_238;
  undefined1 local_237 [261];
  byte local_132 [262];
  int local_2c;
  int local_2a;
  uint *local_28;
  undefined2 local_26;
  char local_23;
  long local_22;
  int local_1e;
  int local_1c;
  int *local_1a;
  undefined4 local_16;
  int local_12;
  undefined2 local_10;
  undefined4 local_e;
  long local_a;
  undefined4 local_6;
  
  local_23 = '\0';
  if (param_1 != (undefined4 *)0x0) {
    *(undefined1 *)((int)*param_1 + 0xc) = 0;
    local_16 = (undefined4 *)*(long *)((int)*param_1 + 4);
    if ((local_16 != (undefined4 *)0x0) && (local_6 = *(long *)((int)*local_16 + 8), local_6 != 0))
    {
      FUN_15e0_bdaa((undefined4 *)param_1,param_1._2_2_);
      puVar7 = FUN_15e0_beb0(local_6);
      local_26 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar3 = (uint *)puVar7;
      uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar4 = (int)*param_1;
      *(undefined2 *)(iVar4 + 8) = puVar3;
      *(undefined2 *)(iVar4 + 10) = local_26;
      if (puVar7 != (uint *)0x0) {
        *(undefined1 *)((int)*param_1 + 0xc) = 0;
        FUN_1010_03d6(&local_2c,unaff_SS,puVar7);
        local_a = 0;
        local_1a = *(int **)puVar3;
        if (0 < local_6) {
          local_10 = 0;
          local_22 = local_6;
          local_1c = (int)local_6;
          local_1e = local_6._2_2_ + -1 + (uint)(local_1c != 0);
          iVar4 = 0;
          puVar2 = (undefined4 *)local_16;
          local_28 = puVar3;
          do {
            do {
              FUN_1180_065c((char *)CONCAT22(unaff_SS,local_132),(int)local_a,
                            (int)((ulong)local_a >> 0x10),puVar2,(int)((ulong)local_16 >> 0x10));
              uVar1 = *puVar2;
              uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
              iVar5 = (int)uVar1;
              local_e = *(undefined4 *)(iVar5 + iVar4 + 0x20);
              local_12 = (int)local_e;
              if (local_12 == 1000) {
                local_12 = 0;
              }
              if (*(int *)(iVar5 + iVar4 + 0x22) != 2) {
                *(undefined1 *)((int)*param_1 + 0xc) = 1;
                local_23 = '\x01';
              }
              FUN_11d8_0000((int *)CONCAT22(unaff_SS,&local_2a),(byte *)CONCAT22(unaff_SS,local_132)
                           );
              if (local_2a == 0) {
                FUN_12a0_06ec(&local_238,unaff_SS,0);
                local_237[local_238] = 0;
                iVar5 = FUN_1178_0d76(local_132,unaff_SS,&local_238,unaff_SS);
                if ((char)iVar5 == '\0') {
                  local_2a = 1;
                }
              }
              *local_1a = local_2a;
              if (local_2a != local_12) {
                *(undefined1 *)((int)*param_1 + 0xc) = 1;
              }
              iVar4 = iVar4 + 8;
              local_a = local_a + 1;
              local_1a = (int *)CONCAT22(local_1a._2_2_,(int *)local_1a + 4);
              local_1c = local_1c + -1;
            } while (local_1c != 0);
            local_1e = local_1e + -1;
          } while (-1 < local_1e);
          local_1c = 0;
        }
        if ((local_23 != '\0') && (*(long *)*param_1 != 0)) {
          FUN_15e0_c52e((undefined4 *)param_1,param_1._2_2_);
        }
        FUN_1010_0404();
        if (*(char *)((int)*param_1 + 0xc) == '\0') {
          FUN_15e0_bdaa((undefined4 *)param_1,param_1._2_2_);
        }
      }
    }
  }
  return;
}


