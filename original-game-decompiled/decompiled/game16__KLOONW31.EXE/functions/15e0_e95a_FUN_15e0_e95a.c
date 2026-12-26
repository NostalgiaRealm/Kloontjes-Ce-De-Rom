
/* ==== FUN_15e0_e95a @ 15e0:e95a ==== 
 * signature: undefined __stdcall16far FUN_15e0_e95a(int * param_1)
 * body: 15e0:e95a-15e0:ea85
 */

void __stdcall16far FUN_15e0_e95a(int *param_1)

{
  long *plVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 local_16;
  undefined4 local_12;
  int local_e [5];
  int local_4;
  
  uVar8 = FUN_11b8_0c9c();
  uVar5 = DAT_1628_1d30;
  iVar6 = (int)((ulong)uVar8 >> 0x10);
  local_12 = (undefined4 *)CONCAT22(DAT_1628_1d30,(undefined4 *)0x779a);
  *(undefined2 *)0x779a = (int)uVar8;
  *(int *)0x779c = iVar6;
  if (iVar6 == 0 && *(int *)0x779a == 0) {
    uVar3 = FUN_15d0_454e();
    *(undefined2 *)local_12 = uVar3;
    *(int *)0x779c = iVar6;
  }
  DAT_1628_2686 = 0;
  if (*(char *)0x77a0 == '\0') {
    iVar7 = 0;
    puVar4 = (undefined4 *)FUN_10c8_021e();
    local_4 = iVar6;
    if (iVar6 != 0 || puVar4 != (undefined4 *)0x0) {
      do {
        uVar5 = FUN_1010_09b2(local_e,unaff_SS,(int *)((int)*puVar4 + 0x22),
                              (int)((ulong)*puVar4 >> 0x10),(int *)param_1,
                              (int)((ulong)param_1 >> 0x10));
        if (((char)uVar5 != '\0') && (iVar7 = iVar7 + 1, 1 < iVar7)) break;
        puVar9 = (undefined4 *)FUN_10c8_025a((undefined4 *)CONCAT22(local_4,puVar4));
        local_4 = (int)((ulong)puVar9 >> 0x10);
        puVar4 = (undefined4 *)puVar9;
      } while (local_4 != 0 || puVar4 != (undefined4 *)0x0);
    }
    if (1 < iVar7) {
      DAT_1628_2686 = 1;
    }
  }
  *(undefined1 *)0x77a2 = 0;
  uVar5 = DAT_1628_1d30;
  puVar9 = (undefined4 *)*local_12;
  local_16 = (undefined4 *)CONCAT22(DAT_1628_1d30,(undefined4 *)0x77ec);
  *(undefined2 *)0x77ec = (undefined4 *)puVar9;
  *(undefined2 *)0x77ee = (int)((ulong)puVar9 >> 0x10);
  if (*(int *)((int)*puVar9 + 4) == 2) {
    puVar10 = FUN_15d0_9ad2(8,(ulong *)0x0,0);
    *(uint **)local_16 = (uint *)puVar10;
    *(undefined2 *)0x77ee = (int)((ulong)puVar10 >> 0x10);
    uVar8 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*local_16 + 0x16);
    plVar1 = (long *)*(undefined4 *)((int)uVar8 + 0x2a);
    FUN_1080_0d48((long *)plVar1,(int)((ulong)plVar1 >> 0x10));
    uVar8 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*local_12 + 0x16);
    uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*local_16 + 0x16);
    *(undefined4 *)((int)uVar2 + 0x2a) = *(undefined4 *)((int)uVar8 + 0x2a);
  }
  FUN_11b8_20ce();
  return;
}


