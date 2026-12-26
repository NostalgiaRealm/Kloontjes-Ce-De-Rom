
/* ==== FUN_1260_088e @ 1260:088e ==== 
 * signature: undefined2 __stdcall16far FUN_1260_088e(undefined1 * param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1260:088e-1260:09e4;1260:09e6-1260:0a4f
 */

undefined2 __stdcall16far
FUN_1260_088e(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int extraout_DX;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar9;
  undefined2 uVar10;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  int *local_10;
  int local_c;
  undefined4 local_a;
  int *local_6;
  
  local_6 = (int *)0x0;
  local_10 = (int *)0x0;
  uVar7 = 0;
  local_c = 0;
  uVar10 = 0;
  uVar8 = DAT_1628_2be8;
  local_12 = FINDRESOURCE(unaff_CS,5,0,param_3,0);
  if (local_12 != 0) {
    uVar10 = DAT_1628_2be8;
    local_c = LOADRESOURCE(0x1778,local_12);
  }
  if (local_c != 0) {
    local_6 = (int *)LOCKRESOURCE(0x1778,local_c,uVar10,uVar8);
  }
  if (local_6 != (int *)0x0) {
    uVar9 = FUN_1300_0dd6(local_6);
    iVar4 = (int)(uVar9 >> 0x10);
    local_16 = (undefined2)uVar9;
    local_14 = iVar4;
    if ((uVar9 & 0x10000000) != 0) {
      local_a = SIZEOFRESOURCE(0x1300,local_12);
      if (local_a != 0) {
        local_10 = FUN_1138_03fc(local_a);
        if (local_10 != (int *)0x0) {
          FUN_1008_0676(local_10,local_6,(uint)local_a);
          local_6 = local_10;
        }
      }
      FUN_1300_0de8(CONCAT22(local_14,local_16) & 0xefffffff,(undefined4 *)local_6);
      iVar4 = extraout_DX;
    }
    uVar10 = DAT_1628_2bf4;
    iVar2 = FUN_1028_06f4();
    if (iVar4 != 0 || iVar2 != 0) {
      uVar8 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) >> 0x10);
      iVar2 = (int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82);
      if ((*(byte *)(iVar2 + 0x13) & 0x80) == 0x80) {
        uVar10 = *(undefined2 *)(iVar2 + 0x10);
      }
    }
    uVar8 = DAT_1628_2be8;
    local_a._2_2_ = iVar4;
    uVar7 = CREATEDIALOGINDIRECT
                      (0x1028,0x1194,0x1300,uVar10,(int *)local_6,(int)((ulong)local_6 >> 0x10));
    puVar3 = param_1 + 1;
    GETWINDOWTEXT(0x1778,0x104,puVar3,param_2,uVar7,uVar8);
    iVar4 = LSTRLEN(0x1778,puVar3);
    param_1[iVar4 + 1] = 0;
    uVar5 = LSTRLEN(0x1778,puVar3);
    if (uVar5 < 0x100) {
      uVar1 = LSTRLEN(0x1778,param_1 + 1);
      *param_1 = uVar1;
    }
    else {
      *param_1 = 0xff;
    }
    uVar10 = uVar7;
    GETWINDOWRECT(0x1778,&local_1e,unaff_SS);
    uVar8 = (undefined2)((ulong)param_4 >> 0x10);
    puVar6 = (undefined2 *)param_4;
    *param_4 = local_1c;
    puVar6[1] = local_1e;
    puVar6[2] = local_18;
    puVar6[3] = local_1a;
  }
  if (local_c != 0) {
    GLOBALUNLOCK(0x1778,local_c,uVar10);
    FREERESOURCE(0x1778,local_c);
  }
  if (local_10 != (int *)0x0) {
    FUN_1138_005a((int)(int *)local_10,(int)((ulong)local_10 >> 0x10));
  }
  return uVar7;
}


