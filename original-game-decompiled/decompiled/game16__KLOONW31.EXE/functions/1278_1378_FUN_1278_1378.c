
/* ==== FUN_1278_1378 @ 1278:1378 ==== 
 * signature: undefined4 __stdcall16far FUN_1278_1378(int param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1278:1378-1278:14cd;1278:14d0-1278:14f6;1278:14f8-1278:15c5
 */

undefined4 __stdcall16far
FUN_1278_1378(int param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 local_14;
  int local_10;
  undefined2 local_e;
  uint local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  puVar7 = (uint *)&UINT_1628_1628;
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  uVar5 = 0x78;
  iVar2 = param_5;
  uVar4 = GETPARENT();
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  local_4 = (int)uVar4;
  if (param_4 == 0x21) {
    if ((*(char *)&DAT_1628_0276 != '\0') && (*(long *)&DAT_1628_027e != 0)) {
      uVar5 = 200;
      iVar1 = FUN_10c8_0294((int)*(undefined4 *)&DAT_1628_027e,
                            (int)((ulong)*(undefined4 *)&DAT_1628_027e >> 0x10));
      uVar4 = CONCAT22(uVar3,local_4);
      if (iVar1 != param_5) {
        local_8._0_2_ = 3;
        local_8._2_2_ = 0;
        goto LAB_1278_15bf;
      }
    }
    local_4 = (int)uVar4;
    iVar1 = local_4;
    if ((((*(int *)&DAT_1628_2bf6 == local_4) || (*(int *)&DAT_1628_2bf4 == local_4)) &&
        (param_1 != 1)) && ((param_1 != 7 && (param_1 != 6)))) {
      iVar6 = param_5;
      GETWINDOWLONG(uVar5,0xfff0);
      uVar4 = CONCAT22(extraout_DX,local_4);
      if ((extraout_DX & 0x4000) != 0) {
        local_a = GETTOPWINDOW(0x78,iVar1,iVar6,iVar2,puVar7);
        uVar3 = 0x1268;
        local_14 = FUN_1268_0000((undefined2 *)CONCAT22(unaff_SS,&local_e),
                                 (int *)CONCAT22(unaff_SS,&local_a),iVar1,local_a);
        uVar4 = CONCAT22((int)((ulong)local_14 >> 0x10),local_a);
        while (((local_a = (int)uVar4, local_a != 0 && (local_14 != 0)) &&
               (*(char *)((int)local_14 + 0x6f) == '\0'))) {
          uVar5 = (undefined1)uVar3;
          uVar3 = 0x1778;
          uVar4 = GETNEXTWINDOW(uVar5,2);
          local_a = (int)uVar4;
          if (local_a != 0) {
            uVar3 = 0x1268;
            local_14 = FUN_1268_0000((undefined2 *)CONCAT22(unaff_SS,&local_e),
                                     (int *)CONCAT22(unaff_SS,&local_a),iVar1,local_a);
            uVar4 = CONCAT22((int)((ulong)local_14 >> 0x10),local_a);
          }
        }
        if (local_a == 0) {
          uVar4 = GETTOPWINDOW(uVar3,iVar1);
        }
        local_a = (int)uVar4;
        uVar4 = CONCAT22((int)((ulong)uVar4 >> 0x10),local_4);
        if (local_a != param_5) {
          local_14 = FUN_1268_0000((undefined2 *)CONCAT22(unaff_SS,&local_e),
                                   (int *)CONCAT13((char)((uint)unaff_SS >> 8),
                                                   CONCAT12((char)unaff_SS,&local_a)),iVar1,local_a)
          ;
          uVar3 = (undefined2)((ulong)local_14 >> 0x10);
          iVar2 = FUN_1220_0328((undefined2 *)0x0,
                                (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x1132),param_5);
          uVar4 = CONCAT22(uVar3,local_4);
          if (iVar2 != 0) {
            *(long *)0x1136 = local_14;
            FUN_1310_0502(4);
            FUN_10f0_06b6(1,*(long *)0x1132,(int)local_14,(int)((ulong)local_14 >> 0x10));
            uVar4 = CONCAT22(extraout_DX_00,local_4);
          }
        }
      }
    }
    param_4 = (int)((ulong)uVar4 >> 0x10);
    local_4 = (int)uVar4;
    local_8 = 1;
  }
  else if ((param_4 == 6) || (param_4 == 0x222)) {
    local_c = (uint)(param_3 != 0);
    if (param_5 == *(int *)&DAT_1628_2bf6) {
      iVar2 = FUN_1028_06f4();
      local_14 = CONCAT22(param_4,iVar2);
      if ((param_4 != 0 || iVar2 != 0) &&
         (local_10 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) + 0x10),
         local_10 == param_1)) {
        local_10 = 0;
      }
    }
    else if ((*(int *)&DAT_1628_1144 == 0) || (*(int *)&DAT_1628_1146 != param_5)) {
      local_10 = param_5;
    }
  }
  else if ((param_4 == 0x22) && ((*(byte *)&DAT_1628_0060 & 1) != 0)) {
    local_10 = param_5;
    local_c = 1;
  }
  if (local_10 != 0) {
    iVar2 = FUN_1220_0328((undefined2 *)0x0,(undefined2 *)CONCAT22(unaff_SS,&local_14),local_10);
    if (iVar2 != 0) {
      if (*(byte *)((int)local_14 + 0x6f) == local_c) {
        iVar2 = FUN_1028_06f4();
        if ((iVar2 == (int)local_14) && (param_4 == local_14._2_2_)) goto LAB_1278_15ac;
      }
      FUN_10f0_01f0(local_c,(int)local_14,(int)((ulong)local_14 >> 0x10));
      uVar3 = (undefined2)((ulong)local_14 >> 0x10);
      iVar2 = (int)local_14;
      if (*(int *)(iVar2 + 0x84) != 0 || *(int *)(iVar2 + 0x82) != 0) {
        FUN_10f0_071e((byte)local_c,iVar2,uVar3);
      }
    }
LAB_1278_15ac:
    if (local_c != 0) {
      FUN_10e0_030e(2);
    }
  }
LAB_1278_15bf:
  return CONCAT22(local_8._2_2_,(undefined2)local_8);
}


