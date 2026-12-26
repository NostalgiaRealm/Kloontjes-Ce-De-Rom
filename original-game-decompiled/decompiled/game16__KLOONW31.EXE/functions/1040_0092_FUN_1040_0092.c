
/* ==== FUN_1040_0092 @ 1040:0092 ==== 
 * signature: undefined __stdcall16far FUN_1040_0092(undefined4 * param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8)
 * body: 1040:0092-1040:0124;1040:0126-1040:02e8;1040:02ea-1040:032e
 */

void __stdcall16far
FUN_1040_0092(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
             int param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  ulong uVar11;
  int *piVar12;
  uint *puVar13;
  undefined1 local_24 [6];
  int local_1e;
  undefined4 local_1c;
  undefined2 *local_18;
  uint local_12;
  int local_10;
  undefined4 local_e;
  undefined2 local_a;
  uint local_8;
  undefined4 local_6;
  
  puVar13 = (uint *)&UINT_1628_1628;
  local_e._2_2_ = (int)((ulong)param_8 >> 0x10);
  iVar5 = (int)param_8;
  FUN_1018_00f6((*(int *)(iVar5 + 10) - param_6) - (int)param_5,-*(int *)(iVar5 + 8),
                (int *)CONCAT22(unaff_SS,&param_5));
  FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,&local_1c),
                (undefined2 *)CONCAT22(unaff_SS,&local_18),CONCAT22(local_e._2_2_,iVar5));
  if ((*(int *)0xe0e == 0) &&
     (uVar1 = *(undefined4 *)
               *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10 + 0x16),
     **(long **)*(undefined4 *)((int)uVar1 + 0x2a) == *(long *)*param_1)) {
    uVar9 = 0x1008;
    FUN_1008_05b0((undefined2 *)*(undefined4 *)&DAT_1628_0dc6,local_18,0x28);
    local_18 = (undefined2 *)*(undefined4 *)&DAT_1628_0dc6;
    local_a = 1;
  }
  else {
    uVar9 = 0x1018;
    FUN_1018_0000(CONCAT22(local_e._2_2_,iVar5));
    local_a = 0;
  }
  puVar6 = (undefined2 *)local_18;
  uVar8 = (undefined2)((ulong)local_18 >> 0x10);
  if (*(int *)0x2c10 == 0) {
    if (*(int *)0xe0e == 0) {
      STRETCHDIBITS(uVar9,0x20,0xcc,local_a,puVar6,uVar8,local_1c,param_6 - (int)param_5,
                    param_7 - param_5._2_2_,(int)param_5,param_5._2_2_,param_3 - (int)param_2,
                    param_4 - param_2._2_2_,param_2);
    }
    else {
      (*(code *)*(undefined2 *)&DAT_1628_2adc)
                (uVar9,(*(int *)(iVar5 + 10) - *(int *)(iVar5 + 6)) - param_6,param_5._2_2_,
                 *(undefined2 *)&DAT_1628_0e0a,param_3 - (int)param_2,param_4 - param_2._2_2_,
                 param_2,*(undefined2 *)&DAT_1628_0f82,puVar13);
      *(undefined2 *)0xe0e = 0;
    }
  }
  else {
    local_6 = local_1c;
    local_10 = *(int *)(iVar5 + 10) - *(int *)(iVar5 + 6);
    uVar11 = FUN_1018_00d4(puVar6[7],puVar6[2]);
    local_8 = (uint)uVar11;
    uVar9 = 0x1778;
    GETCLIPBOX(0x1018,local_24,unaff_SS);
    if (local_1e < param_3) {
      param_5 = CONCAT22(param_5._2_2_,(int)param_5 + (param_3 - local_1e));
      param_3 = local_1e;
    }
    if ((((0 < param_6 - (int)param_5) && (0 < param_7 - param_5._2_2_)) &&
        (iVar5 = param_3 - (int)param_2, 0 < iVar5)) && (0 < param_4 - param_2._2_2_)) {
      lVar2 = (ulong)local_8 * (long)(int)param_5;
      local_e._2_2_ = (int)((ulong)lVar2 >> 0x10);
      bVar10 = local_e._2_2_ + (uint)CARRY2((uint)lVar2,(uint)local_6) != local_e._2_2_;
      local_e = lVar2;
      if (bVar10) {
        iVar7 = (uint)local_6 / local_8 + 1;
        if (iVar5 < iVar7) {
          iVar7 = iVar5;
        }
        uVar3 = local_8 * iVar7;
        uVar9 = 0x1138;
        piVar12 = FUN_1138_03fc((ulong)uVar3);
        local_12 = (uint)((ulong)piVar12 >> 0x10);
        piVar4 = (int *)piVar12;
        if (local_12 != 0 || piVar4 != (int *)0x0) {
          FUN_1088_050a((ulong)uVar3,piVar4,local_12,(undefined2 *)((int)local_e + (uint)local_6),
                        local_6._2_2_);
          param_3 = param_3 - iVar7;
          SETDIBITSTODEVICE((undefined1 *)&DAT_1628_1088,local_a,(undefined2 *)local_18,
                            (int)((ulong)local_18 >> 0x10),piVar4,local_12,iVar7,0,param_5._2_2_,
                            iVar7,param_4 - param_2._2_2_,param_3,param_2._2_2_);
          uVar9 = 0x1138;
          FUN_1138_005a((int)piVar4,local_12);
          param_5 = CONCAT22(param_5._2_2_,(int)param_5 + iVar7);
          if (param_3 <= (int)param_2) {
            return;
          }
        }
      }
      SETDIBITSTODEVICE(uVar9,local_a,(undefined2 *)local_18,(int)((ulong)local_18 >> 0x10),
                        (int)local_6,(int)((ulong)local_6 >> 0x10),local_10,0,param_5,
                        param_3 - (int)param_2,param_4 - param_2._2_2_,param_2);
    }
  }
  return;
}


