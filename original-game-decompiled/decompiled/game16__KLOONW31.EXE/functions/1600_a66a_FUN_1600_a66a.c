
/* ==== FUN_1600_a66a @ 1600:a66a ==== 
 * signature: undefined4 * __stdcall16far FUN_1600_a66a(undefined4 * param_1, undefined4 * param_2, long * param_3, undefined4 param_4)
 * body: 1600:a66a-1600:a76c;1600:a76e-1600:a820;1600:a822-1600:a961
 */

/* WARNING: Variable defined which should be unmapped: param_1 */

undefined4 * __stdcall16far
FUN_1600_a66a(undefined4 *param_1,undefined4 *param_2,long *param_3,long param_4)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined2 in_DX;
  uint extraout_DX;
  undefined2 uVar9;
  uint *unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar10;
  long lVar11;
  long local_378 [70];
  undefined1 local_260;
  undefined1 local_25f [261];
  char local_15a [262];
  undefined4 local_54 [9];
  undefined1 local_2e [2];
  undefined4 local_2c;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined2 local_14;
  undefined4 *local_12;
  undefined4 local_e;
  undefined4 *local_a;
  undefined4 local_6;
  
  local_12 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_a = (undefined4 *)0x0;
  if (param_3 == (long *)0x0) goto LAB_1600_a68d;
  *param_3 = 0;
  plVar4 = (long *)FUN_1010_0052(param_4);
  local_e = (long *)CONCAT22(in_DX,plVar4);
  cVar3 = FUN_15c0_eda2((int *)CONCAT22(in_DX,plVar4));
  if (cVar3 == '\0') {
    uVar5 = extraout_DX;
    piVar7 = (int *)FUN_12d0_0c52();
    unaff_CS = (uint *)&UINT_1628_1580;
    puVar8 = (undefined4 *)
             FUN_1580_0e90((undefined2 *)&local_1c,unaff_SS,0x2936,(uint *)&UINT_1628_1620,
                           (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uVar5,piVar7));
    local_6 = (undefined4 *)CONCAT22(uVar5,(undefined4 *)local_6);
    uVar5 = uVar5 | (uint)puVar8;
    if (uVar5 == 0) {
      piVar7 = (int *)FUN_12d0_0c52();
      unaff_CS = (uint *)&UINT_1628_1580;
      puVar8 = (undefined4 *)
               FUN_1580_0e90((undefined2 *)&local_18,unaff_SS,0x2976,(uint *)&UINT_1628_1620,
                             (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uVar5,piVar7));
      local_6 = (undefined4 *)CONCAT22(uVar5,(undefined4 *)local_6);
      if (uVar5 == 0 && puVar8 == (undefined4 *)0x0) {
        puVar2 = (undefined2 *)((int)*local_18 + 0xc);
        puVar10 = (undefined4 *)
                  (*(code *)*puVar2)((uint *)&UINT_1628_1580,(undefined4 *)local_18,
                                     (int)((ulong)local_18 >> 0x10),param_3);
        puVar8 = (undefined4 *)puVar10;
        local_6 = (undefined4 *)CONCAT22((int)((ulong)puVar10 >> 0x10),(undefined4 *)local_6);
        if (puVar10 == (undefined4 *)0x0) {
          unaff_CS = (uint *)&UINT_1628_15c0;
          lVar11 = FUN_15c0_f3d4(0x104,ZEXT24(&local_260) << 0x10,CONCAT22(0x10,unaff_SS),local_e);
          if (lVar11 != 0) {
            puVar2 = (undefined2 *)((int)*local_1c + 0xc);
            puVar10 = (undefined4 *)
                      (*(code *)*puVar2)((uint *)&UINT_1628_15c0,(undefined4 *)local_1c,
                                         (int)((ulong)local_1c >> 0x10),local_25f);
            puVar8 = (undefined4 *)puVar10;
            local_6 = (undefined4 *)CONCAT22((int)((ulong)puVar10 >> 0x10),(undefined4 *)local_6);
            if (puVar10 != (undefined4 *)0x0) goto LAB_1600_a818;
            local_2e = (undefined1  [2])local_14;
            local_2c = 0;
            local_28 = 1;
            local_26 = 0;
            local_24 = 0xffffffff;
            local_20 = 0;
            if (param_2 != (undefined4 *)0x0) {
              puVar8 = (undefined4 *)local_2e;
              for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
                puVar1 = (undefined4 *)param_2;
                param_2._0_2_ = (undefined4 *)param_2 + 1;
                puVar10 = puVar8;
                puVar8 = puVar8 + 1;
                *puVar1 = *puVar10;
              }
              *(undefined2 *)(undefined4 *)param_2 = *(undefined2 *)puVar8;
            }
            puVar10 = (undefined4 *)FUN_15c0_e26a((int)param_4);
            uVar9 = (undefined2)((ulong)puVar10 >> 0x10);
            local_6 = (undefined4 *)CONCAT22(uVar9,(undefined4 *)local_6);
            if (param_1 == (undefined4 *)0x0) {
              FUN_1078_05da((long)*(int *)((undefined4 *)puVar10 + 2),*puVar10,local_54,unaff_SS);
              param_1 = (undefined4 *)CONCAT22(unaff_SS,local_54);
            }
            unaff_CS = (uint *)0x1040;
            local_6 = (undefined4 *)FUN_1040_06dc(0,param_1,6,param_4);
            if (local_6 != (undefined4 *)0x0) {
              puVar2 = (undefined2 *)((int)*local_18 + 0x18);
              local_a = local_6;
              puVar10 = (undefined4 *)
                        (*(code *)*puVar2)(0x1040,(undefined4 *)local_18,
                                           (int)((ulong)local_18 >> 0x10),(int)*param_3,
                                           (int)((ulong)*param_3 >> 0x10),local_2e);
              local_e = (long *)CONCAT22((int)((ulong)puVar10 >> 0x10),(long *)local_e);
              goto joined_r0x1600a8dc;
            }
          }
LAB_1600_a68d:
          local_6 = (undefined4 *)0x80040001;
          local_12 = (undefined4 *)0x80040001;
          puVar10 = local_12;
          goto LAB_1600_a8e7;
        }
      }
    }
LAB_1600_a818:
    puVar10 = (undefined4 *)CONCAT22(local_6._2_2_,puVar8);
  }
  else {
    unaff_CS = (uint *)&UINT_1628_15c0;
    uVar5 = FUN_15c0_efdc((long *)CONCAT22(unaff_SS,local_378),param_4,(int *)local_e);
    if ((uVar5 != 0) ||
       (local_6 = (undefined4 *)FUN_1600_b146(param_2,param_3,(long *)CONCAT22(unaff_SS,local_378)),
       (int)((ulong)local_6 >> 0x10) == 0 && (undefined4 *)local_6 == (undefined4 *)0x0))
    goto LAB_1600_a914;
    unaff_CS = (uint *)0x1040;
    iVar6 = FUN_1040_058e(6,param_4);
    if (iVar6 == 0) {
      local_e = (long *)CONCAT22(local_6._2_2_,(long *)local_e);
      puVar10 = local_6;
      if (local_6._2_2_ == 0 && (undefined4 *)local_6 == (undefined4 *)0x0) goto LAB_1600_a914;
    }
    else {
      unaff_CS = (uint *)&UINT_1628_1608;
      FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,local_15a),(char *)0xccd0,
                    (uint *)&UINT_1628_1620);
      local_6 = (undefined4 *)
                FUN_1600_b2e0(param_2,param_3,(int)local_15a,unaff_SS,
                              (long *)CONCAT22(unaff_SS,local_378));
      puVar10 = local_6;
joined_r0x1600a8dc:
      if (puVar10 == (undefined4 *)0x0) goto LAB_1600_a914;
    }
  }
LAB_1600_a8e7:
  local_12 = puVar10;
  if ((param_3 != (long *)0x0) && (*param_3 != 0)) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)*param_3 + 8);
    (*(code *)*puVar2)(unaff_CS,*param_3);
    *param_3 = 0;
  }
LAB_1600_a914:
  if (local_18 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_18 + 8);
    (*(code *)*puVar2)(unaff_CS,(undefined4 *)local_18,(int)((ulong)local_18 >> 0x10));
  }
  if (local_1c != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_1c + 8);
    (*(code *)*puVar2)(unaff_CS,(undefined4 *)local_1c,(int)((ulong)local_1c >> 0x10));
  }
  if (local_a != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_a + 8);
    (*(code *)*puVar2)(unaff_CS,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
  }
  return local_12;
}


