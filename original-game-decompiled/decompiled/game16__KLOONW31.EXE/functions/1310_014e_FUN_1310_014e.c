
/* ==== FUN_1310_014e @ 1310:014e ==== 
 * signature: int __stdcall16far FUN_1310_014e(undefined4 * param_1, ulong param_2, uint param_3, int param_4, undefined2 param_5, int param_6)
 * body: 1310:014e-1310:0191;1310:0194-1310:0234;1310:0236-1310:03ac;1310:03ae-1310:0422;1310:0424-1310:0500
 */

int __stdcall16far
FUN_1310_014e(undefined4 *param_1,ulong param_2,uint param_3,int param_4,undefined2 param_5,
             int param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar6;
  undefined4 *puVar7;
  int local_14;
  ulong local_12;
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  uint local_4;
  
  if (param_4 == 0x280) {
    if (param_3 == 0x100) {
      DAT_1628_0452 = 1;
      DAT_1628_267a = 0;
    }
    if (param_3 != 0x101) {
      return 0;
    }
    if ((DAT_1628_26a2 != 0x86) && (DAT_1628_26a2 != 0x88)) {
      DAT_1628_0452 = 2;
      return 0;
    }
  }
  else {
    if (DAT_1628_0452 == 0) {
      if (((param_2 & 0x1000000) != 0) && (param_4 != 0x102)) {
        if ((param_4 == 0x100) || (param_4 == 0x104)) {
          DAT_1628_044c = 1;
        }
        else {
          DAT_1628_044c = 0;
        }
        if ((param_3 == 0x12) && ((param_4 == 0x100 || (param_4 == 0x101)))) {
          DAT_1628_044e = DAT_1628_044c;
        }
      }
      local_4 = GETKEYSTATE();
      local_4 = local_4 & 1;
      if ((((param_3 == 0x6d) || (param_3 == 0x6b)) && ((DAT_1628_2bf8 | 0x100) != 0)) &&
         (local_4 != 0)) {
        DAT_1628_2bf8 = DAT_1628_2bf8 | 0x200;
      }
      local_14 = 0;
      if (((param_3 == 0x60) && (local_4 != 0)) ||
         ((((param_3 != 0x11 && ((param_3 != 0x10 && (param_3 != 0x14)))) && (param_3 != 0x12)) &&
          ((((param_3 != 0x90 && (param_3 != 0x91)) && (param_3 != 0x2d)) &&
           (((param_3 != 0x5b && (param_3 != 0x5c)) &&
            ((param_3 != 0x5d && ((param_3 != 0x5e && (DAT_1628_044e == 0)))))))))))) {
        if ((param_4 == 0x100) || (param_4 == 0x104)) {
          local_14 = 3;
        }
        else if ((param_4 == 0x101) || (param_4 == 0x105)) {
          local_14 = 4;
        }
      }
      if ((((DAT_1628_0450 == 1) && (param_4 == 0x100)) && (param_3 != 0x11)) &&
         (((param_3 != 0x10 && (param_3 != 0x12)) && ((param_3 != 0x14 && (param_3 != 0x90)))))) {
        local_14 = 0;
        DAT_1628_0450 = 0;
        param_6 = 0;
        DAT_1628_0448 = 1;
      }
      if (param_4 == 0x103) {
        DAT_1628_0450 = 1;
      }
      if ((DAT_1628_044e != 0) && (param_4 == 0x100)) {
        DAT_1628_0448 = 1;
      }
      if ((param_4 == 0x102) && ((DAT_1628_0448 != 0 || (DAT_1628_0454 == 1)))) {
        if (((param_3 & 0x80) == 0) || (DAT_1628_0b32 == 0)) {
          DAT_1628_2bfc = param_3;
          if (DAT_1628_0b32 == 0) {
            DAT_1628_2bfe = (uint)*(byte *)((param_3 & 0x7f) + 0x622);
          }
          else {
            DAT_1628_2bfe = (uint)*(byte *)(param_3 + 0x622);
          }
        }
        else {
          DAT_1628_2bf8 = DAT_1628_2bf8 | 0x800;
          DAT_1628_2bfc = (uint)*(char *)((param_3 & 0x7f) + 0x1396);
          uVar3 = FUN_1310_0018(param_3);
          DAT_1628_2bfe = (uint)CONCAT31(extraout_var,uVar3);
        }
        uVar5 = DAT_1628_2bfe << 8 | DAT_1628_2bfc;
        local_12 = (ulong)uVar5;
        if (DAT_1628_044e != 0) {
          DAT_1628_2bf8 = DAT_1628_2bf8 & 0xf6ff;
        }
        if (param_6 != 0) {
          FUN_12a0_0530((ulong)uVar5,3);
          local_4 = 0;
          if (0 < (int)param_2 + -1) {
            iVar4 = (int)param_2 + -1;
            do {
              FUN_12a0_0530(local_12,5);
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          FUN_12a0_0530(local_12,4);
        }
        local_14 = 3;
        DAT_1628_0448 = 0;
      }
      else if (local_14 != 0) {
        if ((param_3 == 0xd) && ((param_2 & 0x1000000) != 0)) {
          DAT_1628_2bfe = 0x4c;
          DAT_1628_2bfc = 3;
        }
        else {
          DAT_1628_2bfc = FUN_1310_00b2((int)param_2,param_2._2_2_,param_3);
          uVar3 = FUN_1310_0018(param_3);
          DAT_1628_2bfe = (uint)CONCAT31(extraout_var_00,uVar3);
          if (((byte)DAT_1628_2bfc & (byte)DAT_1628_0b32 & 0x80) != 0) {
            DAT_1628_2bf8 = DAT_1628_2bf8 | 0x800;
            DAT_1628_2bfc = (uint)*(char *)((DAT_1628_2bfc & 0x7f) + 0x1396);
          }
        }
        if (DAT_1628_2bfe == 0x7f) {
          DAT_1628_2bfe = (uint)*(byte *)((DAT_1628_2bfc & 0x7f) + 0x622);
        }
        uVar5 = DAT_1628_2bfe << 8 | DAT_1628_2bfc;
        local_12 = (ulong)uVar5;
        if (param_6 != 0) {
          FUN_12a0_0530((ulong)uVar5,local_14);
          DAT_1628_0448 = 0;
          DAT_1628_0454 = 0;
        }
      }
      if (param_1 != (undefined4 *)0x0) {
        local_e = *DAT_1628_2a70;
        local_a = DAT_1628_2a6c;
        local_6 = DAT_1628_2bf8;
        piVar6 = &local_14;
        puVar7 = (undefined4 *)param_1;
        for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          piVar1 = piVar6;
          piVar6 = piVar6 + 2;
          *puVar2 = *(undefined4 *)piVar1;
        }
      }
      return local_14;
    }
    if (param_4 != 0x102) {
      return 0;
    }
    if ((int)DAT_1628_267a < 0x100) {
      *(undefined1 *)(DAT_1628_267a + 0x9986) = (undefined1)param_3;
      DAT_1628_267a = DAT_1628_267a + 1;
    }
    if (DAT_1628_0452 < 2) {
      return 0;
    }
    if ((DAT_1628_0452 == 2) && (iVar4 = ISDBCSLEADBYTE(), iVar4 != 0)) {
      DAT_1628_0452 = 3;
      return 0;
    }
  }
  iVar4 = FUN_13a0_05b0(DAT_1628_267a,(undefined2 *)0x16209986);
  if (iVar4 == 0) {
    FUN_15e0_4776(DAT_1628_267a,-0x667a,(uint *)&UINT_1628_1620);
  }
  DAT_1628_0452 = 0;
  return 0;
}


