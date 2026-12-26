
/* ==== FUN_1600_ccee @ 1600:ccee ==== 
 * signature: undefined4 * __stdcall16far FUN_1600_ccee(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined4 param_4)
 * body: 1600:ccee-1600:cda2;1600:cda4-1600:ceb3
 */

/* WARNING: Removing unreachable block (ram,0x1600ce9a) */

undefined4 * __stdcall16far
FUN_1600_ccee(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *local_1a;
  undefined4 *local_16;
  undefined4 *local_12;
  undefined4 *local_e;
  uint local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_1a = (undefined4 *)0x0;
  local_16 = (undefined4 *)0x0;
  local_e = (undefined4 *)0x0;
  local_12 = (undefined4 *)0x0;
  puVar7 = FUN_1600_a66a((undefined4 *)0x0,(undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_1a),
                         param_4);
  local_8 = (uint)((ulong)puVar7 >> 0x10);
  uVar6 = local_8 | (uint)(undefined4 *)puVar7;
  if (uVar6 == 0) {
    piVar3 = (int *)FUN_12d0_0c52();
    puVar4 = (undefined4 *)
             FUN_1580_0e90((undefined2 *)&local_16,unaff_SS,0x2966,(uint *)&UINT_1628_1620,
                           (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uVar6,piVar3));
    puVar7 = (undefined4 *)CONCAT22(uVar6,puVar4);
    if (((uVar6 == 0 && puVar4 == (undefined4 *)0x0) &&
        (puVar1 = (undefined2 *)((int)*local_16 + 0x10), local_8 = uVar6,
        puVar7 = (undefined4 *)
                 (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_16,
                                    (int)((ulong)local_16 >> 0x10),local_1a,0,0,0,0,&local_e),
        local_8 = (uint)((ulong)puVar7 >> 0x10), puVar7 == (undefined4 *)0x0)) &&
       (puVar1 = (undefined2 *)((int)*local_e + 0x14), puVar7 = (undefined4 *)(*(code *)*puVar1)(),
       local_8 = (uint)((ulong)puVar7 >> 0x10), puVar7 == (undefined4 *)0x0)) {
      puVar1 = (undefined2 *)((int)*local_e + 0xc);
      lVar8 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_e,
                                 (int)((ulong)local_e >> 0x10),1,0,&local_12);
      if (lVar8 == 0) {
        local_6 = 0;
        do {
          puVar1 = (undefined2 *)((int)*local_12 + 0x20);
          (*(code *)*puVar1)();
          puVar1 = (undefined2 *)((int)*local_12 + 8);
          (*(code *)*puVar1)();
          local_12 = (undefined4 *)0x0;
          puVar1 = (undefined2 *)((int)*local_e + 0xc);
          lVar8 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_e,
                                     (int)((ulong)local_e >> 0x10),1,&local_12);
        } while (lVar8 == 0);
      }
      uVar5 = FUN_15d8_a4a6(param_3);
      puVar2 = (undefined4 *)((ulong)local_8 << 0x10);
      if ((char)uVar5 != '\0') goto LAB_1600_ce3b;
      puVar7 = (undefined4 *)FUN_1600_ceb4(param_3,0);
      puVar2 = (undefined4 *)((ulong)puVar7 & 0xffff0000);
      if (puVar7 == (undefined4 *)0x0) goto LAB_1600_ce3b;
    }
  }
  local_8 = (uint)((ulong)puVar7 >> 0x10);
  local_4 = local_8;
  puVar2 = puVar7;
LAB_1600_ce3b:
  local_8 = (uint)((ulong)puVar2 >> 0x10);
  if (local_1a != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_1a + 8);
    (*(code *)*puVar1)();
  }
  if (local_16 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_16 + 8);
    (*(code *)*puVar1)();
  }
  if (local_e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar1)();
  }
  if (local_12 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_12 + 8);
    (*(code *)*puVar1)();
  }
  return (undefined4 *)CONCAT22(local_4,(undefined4 *)puVar2);
}


