
/* ==== FUN_15c0_a4f6 @ 15c0:a4f6 ==== 
 * signature: undefined __stdcall16far FUN_15c0_a4f6(int * param_1, undefined2 param_2, undefined2 param_3)
 * body: 15c0:a4f6-15c0:a55c;15c0:a55e-15c0:a5e0
 */

void __stdcall16far FUN_15c0_a4f6(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  uint local_e;
  int local_c;
  uint local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  iVar1 = FUN_1610_70b6();
  if (iVar1 != 0) {
    uVar6 = param_3;
    uVar2 = GETDEVICECAPS((uint *)&UINT_1628_1610,0x26);
    uVar2 = uVar2 & 0x100;
    if (uVar2 != 0) {
      uVar7 = param_3;
      uVar3 = FUN_11b8_0076();
      local_8 = SELECTPALETTE(0x11b8,1,uVar3);
      REALIZEPALETTE(0x1778,param_3,uVar7,uVar6);
    }
    FUN_11b8_0000((undefined2 *)CONCAT22(unaff_SS,&local_14),
                  (undefined2 *)CONCAT22(unaff_SS,&local_12),
                  (undefined2 *)CONCAT22(unaff_SS,&local_10),&local_e,unaff_SS);
    if (uVar2 == 0) {
      local_c = CONCAT11(local_12._1_1_,local_10._1_1_);
      uVar4 = (uint)local_14._1_1_;
    }
    else {
      local_c = 0xff - local_e;
      uVar4 = 0x100;
    }
    local_a = uVar4;
    local_4 = CREATESOLIDBRUSH();
    if (local_4 != 0) {
      uVar6 = param_3;
      local_6 = SELECTOBJECT(0x1778,local_4);
      uVar7 = param_3;
      PATBLT(0x1778,0x21,0xf0,param_1[3] - param_1[1],param_1[2] - *param_1,param_1[1],*param_1);
      uVar5 = CONCAT22(uVar7,param_3);
      SELECTOBJECT(0x1778,local_6);
      DELETEOBJECT(0x1778,local_4,uVar5,uVar6,uVar4);
    }
    if (uVar2 != 0) {
      SELECTPALETTE(0x1778,0,local_8);
    }
  }
  return;
}


