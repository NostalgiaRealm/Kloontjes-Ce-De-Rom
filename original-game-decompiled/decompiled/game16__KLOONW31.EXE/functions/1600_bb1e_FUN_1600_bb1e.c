
/* ==== FUN_1600_bb1e @ 1600:bb1e ==== 
 * signature: ulong __stdcall16far FUN_1600_bb1e(char * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined4 param_5)
 * body: 1600:bb1e-1600:bc56;1600:bc58-1600:bc94;1600:bc96-1600:bd6c
 */

/* WARNING: Removing unreachable block (ram,0x1600bd49) */
/* WARNING: Removing unreachable block (ram,0x1600bd39) */
/* WARNING: Removing unreachable block (ram,0x1600bd59) */

ulong __stdcall16far
FUN_1600_bb1e(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
             undefined4 param_5)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int in_DX;
  undefined2 unaff_SS;
  ulong uVar4;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined2 local_e;
  undefined4 local_c;
  undefined1 local_7;
  undefined4 local_6;
  
  local_c = 0;
  local_1c = (undefined4 *)0x0;
  local_7 = 1;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  piVar2 = (int *)FUN_12d0_0c52();
  uVar3 = FUN_1580_0e90((undefined2 *)&local_1c,unaff_SS,0x2996,(uint *)&UINT_1628_1620,
                        (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar2));
  uVar4 = CONCAT22(in_DX,uVar3);
  if (in_DX == 0 && uVar3 == 0) {
    puVar1 = (undefined2 *)((int)*local_1c + 0xc);
    uVar4 = (*(code *)*puVar1)();
    local_6._2_2_ = (undefined2)(uVar4 >> 0x10);
    if (uVar4 == 0) {
      puVar1 = (undefined2 *)((int)*local_18 + 0x18);
      uVar4 = (*(code *)*puVar1)();
      local_6._2_2_ = (undefined2)(uVar4 >> 0x10);
      if (uVar4 == 0) {
        local_6 = FUN_1600_b620(param_1,(undefined2 *)CONCAT22(unaff_SS,&local_14),
                                (undefined4 *)local_18,(int)((ulong)local_18 >> 0x10),param_5,
                                &DAT_1620_22d6,(uint *)0x162028c6);
        if (local_6 != 0) {
          local_c = CONCAT22((int)(local_6 >> 0x10),(undefined2)local_c);
          uVar4 = local_6;
          goto LAB_1600_bcf0;
        }
        puVar1 = (undefined2 *)((int)*local_14 + 0x14);
        uVar4 = (*(code *)*puVar1)();
        if (uVar4 == 0) {
          puVar1 = (undefined2 *)((int)*local_14 + 0x14);
          local_6._2_2_ = (int)(uVar4 >> 0x10);
          uVar4 = (*(code *)*puVar1)();
          local_6._2_2_ = (undefined2)(uVar4 >> 0x10);
          if (uVar4 == 0) {
            puVar1 = (undefined2 *)((int)*local_14 + 0x14);
            uVar4 = (*(code *)*puVar1)();
            local_e = (undefined2)(uVar4 >> 0x10);
            if ((uVar4 == 0x8004002a) || (local_6._2_2_ = local_e, uVar4 == 0)) {
              if (param_4 != (undefined4 *)0x0) {
                *param_4 = 0;
              }
              if (param_3 != (undefined4 *)0x0) {
                *param_3 = 0;
              }
              uVar4 = CONCAT22(local_6._2_2_,(undefined2)local_c);
              if (param_2 != (undefined4 *)0x0) {
                *param_2 = 0;
                uVar4 = CONCAT22(local_6._2_2_,(undefined2)local_c);
              }
              goto LAB_1600_bcf0;
            }
          }
        }
      }
    }
  }
  local_6._2_2_ = (undefined2)(uVar4 >> 0x10);
  local_c = CONCAT22(local_6._2_2_,(undefined2)local_c);
LAB_1600_bcf0:
  local_6._2_2_ = (undefined2)(uVar4 >> 0x10);
  if (local_1c != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1c + 8);
    (*(code *)*puVar1)();
  }
  if (local_18 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_18 + 8);
    (*(code *)*puVar1)();
  }
  if (local_14 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_14 + 8);
    (*(code *)*puVar1)();
  }
  return CONCAT22(local_c._2_2_,(int)uVar4);
}


