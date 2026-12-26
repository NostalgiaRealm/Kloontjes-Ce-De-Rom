
/* ==== FUN_15e8_4426 @ 15e8:4426 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_4426(int * param_1)
 * body: 15e8:4426-15e8:4552;15e8:4554-15e8:45ca
 */

undefined2 __stdcall16far FUN_15e8_4426(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 local_18;
  undefined4 local_12;
  int *local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar1 = ((int *)param_1)[1];
  puVar2 = (undefined1 *)(*param_1 + 6);
  if ((DAT_1628_063a == (long *)0x0) || (*DAT_1628_063a == 0)) {
    local_12 = (undefined1 *)CONCAT22(iVar1,puVar2);
    if (DAT_1628_0638 == 0) {
      FUN_15e8_43da();
    }
    local_c = 0;
    local_e = (int *)0xae30;
    do {
      iVar5 = 0;
      piVar3 = (int *)0xae70;
      do {
        local_6._2_2_ = 0;
        local_6 = (undefined1 *)0xaeb0;
        local_18 = (int *)CONCAT22((uint *)&UINT_1628_1620,piVar3);
        local_a = (undefined1 *)CONCAT22(piVar3,iVar5);
        local_6._0_2_ = (int *)0xaeb0;
        uVar4 = local_6._2_2_;
        piVar6 = (int *)local_6;
        do {
          puVar2[local_c << 10 | iVar5 << 5 | uVar4] = *local_e + *local_18 + *piVar6 < 0x60e;
          uVar4 = uVar4 + 1;
          piVar6 = piVar6 + 1;
        } while (piVar6 < (int *)0xaef0);
        iVar5 = iVar5 + 1;
        piVar3 = piVar3 + 1;
      } while (piVar3 < (int *)0xaeb0);
      local_c = local_c + 1;
      local_e = local_e + 1;
    } while (local_e < (int *)0xae70);
    if (*(long *)&DAT_1628_063a == 0) {
      puVar8 = FUN_1130_05c4(2000);
      *(uint **)(undefined4 *)&DAT_1628_063a = (uint *)puVar8;
      *(undefined2 *)((int)(undefined4 *)&DAT_1628_063a + 2) = (int)((ulong)puVar8 >> 0x10);
    }
    else {
      FUN_10c0_00f4(2000,(ulong *)(ulong *)*(undefined4 *)&DAT_1628_063a,
                    (int)((ulong)*(undefined4 *)&DAT_1628_063a >> 0x10));
    }
    if ((*(long *)&DAT_1628_063a != 0) && (*(long *)*(undefined4 *)&DAT_1628_063a != 0)) {
      local_a = local_12;
      local_6 = *(undefined1 **)*(undefined4 *)&DAT_1628_063a;
      FUN_1610_12e6(0x7fff,(undefined4 *)CONCAT22(unaff_SS,&local_6),
                    (undefined4 *)CONCAT22(unaff_SS,&local_a));
      *local_6 = *local_a;
      puVar2 = (undefined1 *)((int)(int *)local_6 + 1);
      local_6 = (undefined1 *)CONCAT22(local_6._2_2_,puVar2);
      FUN_10c0_00f4(CONCAT22(-(uint)(puVar2 < *(undefined1 **)*(undefined4 *)&DAT_1628_063a),
                             (int)puVar2 - *(int *)*(undefined4 *)&DAT_1628_063a),
                    (ulong *)(ulong *)*(undefined4 *)&DAT_1628_063a,
                    (int)((ulong)*(undefined4 *)&DAT_1628_063a >> 0x10));
    }
  }
  else {
    local_6 = (undefined1 *)*DAT_1628_063a;
    local_a = (undefined1 *)CONCAT22(iVar1,puVar2);
    piVar9 = (int *)CONCAT22(unaff_SS,&local_6);
    uVar7 = FUN_1010_010a((int)(long *)DAT_1628_063a,(int)((ulong)DAT_1628_063a >> 0x10));
    FUN_1090_03a0(0x7fff,(undefined4 *)CONCAT22(unaff_SS,&local_a),(int)uVar7,
                  (int)((ulong)uVar7 >> 0x10),piVar9);
    *local_a = *local_6;
  }
  return 1;
}


