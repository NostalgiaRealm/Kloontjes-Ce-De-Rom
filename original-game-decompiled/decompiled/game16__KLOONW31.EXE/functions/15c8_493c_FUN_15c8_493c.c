
/* ==== FUN_15c8_493c @ 15c8:493c ==== 
 * signature: undefined __stdcall16far FUN_15c8_493c(int * param_1)
 * body: 15c8:493c-15c8:4994;15c8:4996-15c8:4bc6
 */

void __stdcall16far FUN_15c8_493c(int *param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined4 *puVar9;
  int local_38 [4];
  long *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  long *local_e;
  int local_8;
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  piVar6 = (int *)param_1;
  piVar1 = (int *)*param_1;
  local_8 = piVar6[1];
  cVar3 = FUN_15c0_eda2((int *)CONCAT22(local_8,piVar1));
  if (cVar3 != '\0') {
    local_6 = FUN_1078_039c(1);
    FUN_13e0_0ade((char)piVar6[5],1,0x736e6420,local_6,param_1);
    FUN_15d0_964e(&local_6,unaff_SS);
    return;
  }
  local_e = (long *)0x0;
  local_38[0] = 0x65;
  local_38[1] = 0;
  local_38[2] = 0x24b;
  local_38[3] = 0;
  local_30 = (long *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  uVar8 = FUN_15c8_3a56(2,(int *)CONCAT22(unaff_SS,local_38),*(undefined4 *)(piVar6 + 2));
  local_6 = (uint *)CONCAT22((int)((ulong)uVar8 >> 0x10),(undefined4 *)local_6);
  FUN_13e0_0ade((char)piVar6[5],2,0x736e6420,(undefined2 *)local_30,param_1);
  FUN_1058_0774(local_30);
  if (local_6._2_2_ == 0 && (int)uVar8 == 0) {
    uVar4 = FUN_15c0_f1c4((long **)CONCAT22(unaff_SS,&local_e),(int *)CONCAT22(local_8,piVar1));
    if ((char)uVar4 == '\0') {
      local_6 = (uint *)0x0;
      puVar9 = FUN_1600_a66a((undefined4 *)0x0,(undefined4 *)CONCAT22(unaff_SS,local_20),
                             (long *)CONCAT22(unaff_SS,&local_6),*(undefined4 *)(piVar6 + 2));
      if ((int)((ulong)puVar9 >> 0x10) == 0 && (undefined4 *)puVar9 == (undefined4 *)0x0) {
        FUN_1600_b47c((long *)CONCAT22(unaff_SS,&local_e),(undefined4 *)CONCAT22(unaff_SS,local_20),
                      local_6);
      }
      if (local_6 != (uint *)0x0) {
        puVar2 = (undefined2 *)((int)*(undefined4 *)local_6 + 8);
        (*(code *)*puVar2)();
      }
    }
    if (local_e == (long *)0x0) {
      if (*(long *)(piVar1 + 8) != 0) {
        uVar8 = FUN_1010_03d6((int *)0x0,0,*(undefined2 **)(piVar1 + 8));
        local_6 = (uint *)CONCAT22((int)((ulong)uVar8 >> 0x10),(undefined4 *)local_6);
        FUN_1068_03d0(*(undefined4 *)(piVar1 + 8));
        uVar7 = FUN_1370_2022();
        *(undefined2 *)0x4656 = uVar7;
        FUN_1010_0404();
      }
      if (*(long *)(piVar1 + 0xc) != 0) {
        uVar8 = FUN_1010_03d6((int *)0x0,0,*(undefined2 **)(piVar1 + 0xc));
        local_6 = (uint *)CONCAT22((int)((ulong)uVar8 >> 0x10),(undefined4 *)local_6);
        FUN_1068_03d0(*(undefined4 *)(piVar1 + 0xc));
        uVar7 = FUN_1370_2022();
        *(undefined2 *)0x4656 = uVar7;
        FUN_1010_0404();
      }
      if (*(long *)(piVar1 + 0xe) != 0) {
        uVar8 = FUN_1010_03d6((int *)0x0,0,*(undefined2 **)(piVar1 + 0xe));
        local_6._2_2_ = (int)((ulong)uVar8 >> 0x10);
        FUN_1068_03d0(*(undefined4 *)(piVar1 + 0xe));
        uVar7 = FUN_1370_2022();
        *(undefined2 *)0x4656 = uVar7;
        FUN_1010_0404();
      }
    }
    else {
      FUN_1010_03d6((int *)0x0,0,(undefined2 *)local_e);
      FUN_1068_03d0(local_e);
      uVar7 = FUN_1370_2022();
      *(undefined2 *)0x4656 = uVar7;
      FUN_1010_0404();
      uVar5 = FUN_15c0_f128((int *)CONCAT22(local_8,piVar1));
      if ((char)uVar5 == '\0') {
        FUN_1058_0774(local_e);
        return;
      }
    }
  }
  return;
}


