
/* ==== FUN_10f0_0516 @ 10f0:0516 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0516(int param_1, int param_2, int param_3, ulong param_4)
 * body: 10f0:0516-10f0:05ac;10f0:05ae-10f0:05ce;10f0:05d0-10f0:05e6;10f0:05e8-10f0:062f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_10f0_0516(int param_1,int param_2,int param_3,ulong param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint extraout_DX;
  uint extraout_DX_00;
  undefined2 uVar4;
  undefined2 *puVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  int local_6;
  uint local_4;
  
  if (_DAT_1628_2bf2 == 3) {
    DAT_1628_113a = 1;
  }
  uVar4 = (undefined2)(param_4 >> 0x10);
  uVar2 = *(undefined4 *)*(undefined4 *)((int)param_4 + 0x82);
  uVar1 = *(uint *)((int)uVar2 + 0x10);
  FUN_10e0_01a0(param_3,(int)param_4,uVar4);
  iVar8 = 1;
  uVar7 = uVar1;
  uVar9 = param_4;
  iVar3 = GETPARENT(0x10e0);
  puVar5 = (undefined2 *)&DAT_1628_1230;
  lVar6 = FUN_1230_1376(iVar3,uVar7,iVar8,(int)uVar9);
  if (lVar6 == 0) {
    local_6 = 0;
  }
  else {
    uVar2 = *(undefined4 *)*(undefined4 *)((int)lVar6 + 0x82);
    local_6 = *(int *)((int)uVar2 + 0x10);
    if (param_3 != 0) {
      uVar9 = (ulong)uVar1;
      iVar8 = -0x10;
      GETWINDOWLONG((undefined2 *)&DAT_1628_1230,0xfff0);
      if ((extraout_DX & 0x8000) == 0) {
        puVar5 = (undefined2 *)0x1778;
        iVar8 = local_6;
        GETWINDOWLONG(0x1778,0xfff0);
        if ((extraout_DX_00 & 0x8000) == 0) goto LAB_10f0_05b3;
      }
      local_6 = 0;
      puVar5 = (undefined2 *)&DAT_1628_1230;
      FUN_1230_1560(1,param_4);
    }
  }
LAB_10f0_05b3:
  if (param_3 == 0) {
    local_4 = 0x93;
  }
  else {
    local_4 = 0x73;
    iVar8 = ISWINDOWVISIBLE(puVar5,uVar1,iVar8,uVar9);
    puVar5 = (undefined2 *)0x1778;
    if (iVar8 != 0) {
      local_4 = 0x33;
    }
  }
  if (param_1 == 0) {
    if (local_6 != 0) {
      local_4 = local_4 | 4;
    }
  }
  else if (((param_3 != 0) && (param_2 != 0)) && (local_6 == 0)) {
    local_4 = local_4 & 0xffef;
  }
  SETWINDOWPOS(puVar5,local_4,0,0,0,local_6);
  DAT_1628_113a = 0;
  FUN_10e0_030e(2);
  if (param_3 != 0) {
    FUN_1010_0aae(param_4);
  }
  return;
}


