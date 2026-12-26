
/* ==== FUN_14f0_0658 @ 14f0:0658 ==== 
 * signature: long __stdcall16far FUN_14f0_0658(long param_1)
 * body: 14f0:0658-14f0:06b0;14f0:06b2-14f0:07dc
 */

long __stdcall16far FUN_14f0_0658(long param_1)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  long *plVar5;
  undefined2 unaff_SS;
  uint *puVar6;
  long *local_16;
  uint *local_14;
  uint *local_10;
  long local_e;
  int local_6;
  
  local_e = 0;
  plVar5 = (long *)0xbd16;
  local_16 = (long *)0xbd16;
  local_14 = (uint *)&UINT_1628_1620;
  puVar6 = (uint *)&UINT_1628_1620;
  do {
    if (*plVar5 == param_1) {
      local_e = local_e + -8;
      lVar3 = local_e;
      while( true ) {
        lVar2 = *plVar5;
        if (plVar5[4] != 0) {
          FUN_1058_0880((long *)plVar5[4]);
        }
        FUN_15f0_9892(lVar3,lVar2);
        if (lVar2 < 0) break;
        puVar6 = (uint *)((int *)DAT_1620_bcb2)[1];
        local_6 = (int)lVar2;
        plVar5 = (long *)(*DAT_1620_bcb2 + local_6);
        lVar3 = lVar2;
      }
      local_10 = (uint *)&UINT_1628_1620;
      lVar3 = DAT_1620_bd16;
      while (lVar3 != param_1) {
        lVar3 = *local_16;
        *local_16 = *local_16 - local_e;
        local_16[1] = local_16[1] - local_e;
        local_16[2] = local_16[2] - local_e;
        local_14 = (uint *)((int *)DAT_1620_bcb2)[1];
        local_6 = (int)lVar3;
        local_16 = (long *)(*DAT_1620_bcb2 + local_6);
        local_10 = local_14;
        lVar3 = *local_16;
      }
      *local_16 = -1;
      local_16[4] = 0;
      *(undefined2 *)((int)local_16 + 0x16) = *(undefined2 *)0xbcfc;
      *(undefined1 *)(local_16 + 9) = 0;
      uVar1 = *(undefined2 *)&DAT_1628_1da4;
      *(long *)0xbcba = *(long *)0xbcba - local_e;
      piVar4 = (int *)*(undefined4 *)0xbcb2;
      FUN_1120_0a98(*(long *)0xbcba,(undefined2 *)CONCAT22(((int *)piVar4)[1],(undefined2 *)*piVar4)
                    ,(undefined2 *)
                     CONCAT22(((int *)piVar4)[1],(undefined2 *)(*piVar4 + (int)local_e)));
      return local_e;
    }
    local_e = plVar5[1];
    plVar5 = (long *)(*DAT_1620_bcb2 + (int)*plVar5);
    puVar6 = (uint *)((int *)DAT_1620_bcb2)[1];
  } while (*plVar5 != -1);
  return 0xfff8;
}


