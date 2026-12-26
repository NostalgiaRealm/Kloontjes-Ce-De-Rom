
/* ==== FUN_13c0_0282 @ 13c0:0282 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0282(int * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 13c0:0282-13c0:0458;13c0:045a-13c0:0543
 */

void __stdcall16far
FUN_13c0_0282(int *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_DX;
  int extraout_DX_00;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_a = *(undefined2 *)((int)param_3 + 2);
  local_6 = *(undefined2 *)((int)param_3 + 6);
  local_8 = *(undefined2 *)param_3;
  local_4 = *(undefined2 *)(param_3 + 1);
  local_12 = param_1[1];
  local_e = param_1[3];
  local_10 = *param_1;
  local_c = param_1[2];
  uVar5 = (undefined2)((ulong)param_5 >> 0x10);
  uVar1 = *(undefined4 *)*(undefined4 *)((int)param_5 + 0x82);
  if ((*(int *)((int)uVar1 + 0x10) == *(int *)((int)*param_6 + 0x36)) &&
     (*(int *)((int)*param_6 + 0x38) != 0)) {
    local_1a = *(undefined2 *)((int)*param_6 + 0x28);
    local_16 = *(undefined2 *)((int)*param_6 + 0x2c);
    local_18 = *(undefined2 *)((int)*param_6 + 0x26);
    local_14 = *(undefined2 *)((int)*param_6 + 0x2a);
    local_22 = *(undefined2 *)((int)*param_6 + 0x30);
    local_1e = *(undefined2 *)((int)*param_6 + 0x34);
    local_20 = *(undefined2 *)((int)*param_6 + 0x2e);
    local_1c = *(undefined2 *)((int)*param_6 + 0x32);
    iVar2 = EQUALRECT(unaff_CS,&local_a,unaff_SS,&local_1a);
    if ((iVar2 != 0) && (iVar2 = EQUALRECT(0x1778,&local_12,unaff_SS,&local_22), iVar2 != 0)) {
      return;
    }
    uVar5 = *(undefined2 *)((int)*param_6 + 0x38);
    MOVEWINDOW(0x1778,0,local_c - local_10,local_e - local_12,local_10,local_12);
    iVar2 = extraout_DX;
    iVar3 = FUN_15c0_aad6();
    if (iVar2 != 0 || iVar3 != 0) {
      DESTROYWINDOW((uint *)&UINT_1628_15c0,*(undefined2 *)((int)*param_6 + 0x38),uVar5);
      *(undefined2 *)((int)*param_6 + 0x38) = 0;
      return;
    }
    FUN_15c0_aad6();
  }
  else {
    FUN_13c0_00da((undefined4 *)param_6,(int)((ulong)param_6 >> 0x10));
    uVar1 = *(undefined4 *)*(undefined4 *)((int)param_5 + 0x82);
    *(undefined2 *)((int)*param_6 + 0x36) = *(undefined2 *)((int)uVar1 + 0x10);
    uVar5 = (undefined2)((ulong)*param_6 >> 0x10);
    iVar4 = (int)*param_6;
    iVar2 = extraout_DX_00;
    iVar3 = FUN_15c0_a7cc(&local_12,unaff_SS,*(undefined2 *)(iVar4 + 0x36));
    *(int *)(iVar4 + 0x38) = iVar3;
    if ((*(int *)((int)*param_6 + 0x38) != 0) && (iVar3 = FUN_15c0_aad6(), iVar2 == 0 && iVar3 == 0)
       ) {
      SETWINDOWWORD((uint *)&UINT_1628_15c0,*(undefined2 *)((int)*param_6 + 0x3a),2);
    }
  }
  uVar5 = (undefined2)((ulong)*param_6 >> 0x10);
  iVar2 = (int)*param_6;
  *(undefined4 *)(iVar2 + 0x26) = *param_3;
  *(undefined4 *)(iVar2 + 0x2a) = param_3[1];
  uVar5 = (undefined2)((ulong)*param_6 >> 0x10);
  iVar2 = (int)*param_6;
  *(undefined4 *)(iVar2 + 0x2e) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x32) = *(undefined4 *)(param_1 + 2);
  return;
}


