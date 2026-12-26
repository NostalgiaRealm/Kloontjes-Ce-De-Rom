
/* ==== FUN_1538_0296 @ 1538:0296 ==== 
 * signature: long __stdcall16far FUN_1538_0296(undefined2 param_1, undefined2 param_2, byte * param_3, byte * param_4)
 * body: 1538:0296-1538:0418
 */

long __stdcall16far FUN_1538_0296(undefined2 param_1,undefined2 param_2,byte *param_3,byte *param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  byte *pbVar3;
  ulong *puVar4;
  long *plVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  byte local_124 [262];
  ulong local_1e;
  undefined4 local_1a;
  int local_14;
  long local_12;
  undefined4 *local_e;
  int iStack_c;
  ulong local_a;
  uint *local_6;
  
  local_14 = 0;
  local_12 = 0;
  uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x7a90 >> 0x10);
  iVar7 = (int)*(undefined4 *)*(undefined4 *)0x7a90;
  local_a = *(ulong *)(iVar7 + 8);
  iVar7 = *(int *)(iVar7 + 10);
  local_6 = (uint *)0x0;
  if ((-1 < iVar7) && ((0 < iVar7 || ((int)local_a != 0)))) {
    iVar7 = 0;
    do {
      uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x7a90 >> 0x10);
      iVar8 = (int)*(undefined4 *)*(undefined4 *)0x7a90;
      puVar1 = (undefined4 *)*(int *)(iVar8 + iVar7 + 0x1c);
      iVar8 = *(int *)(iVar8 + iVar7 + 0x1e);
      _local_e = (undefined4 *)CONCAT22(iVar8,local_e);
      if ((iVar8 != 0 || puVar1 != (undefined4 *)0x0) &&
         (*(int *)(puVar1 + 0x1e) != 0 || *(int *)((int)puVar1 + 0x76) != 0)) {
        uVar6 = ((int *)DAT_1628_0bea)[1];
        pbVar3 = (byte *)FUN_1180_0cf0((long *)(*(int *)((int)*(undefined4 *)*puVar1 + 0x20) * 0x168
                                                + *DAT_1628_0bea + -0x13a),uVar6);
        bVar2 = FUN_1188_017c((byte *)param_4,(int)((ulong)param_4 >> 0x10),pbVar3,uVar6);
        if ((int)CONCAT31(extraout_var,bVar2) == 0) {
          _local_e = (undefined4 *)CONCAT22(iStack_c,puVar1);
          local_6 = FUN_12c8_0170((int *)(int *)*(undefined4 *)((int)puVar1 + 0x76),
                                  (int)((ulong)*(undefined4 *)((int)puVar1 + 0x76) >> 0x10));
          iVar7 = (int)((ulong)local_6 >> 0x10);
          puVar4 = FUN_1010_0000(&local_1a,param_1,1);
          local_1e = *puVar4;
          local_a = local_1e;
          plVar5 = (long *)FUN_1010_01b6(local_1e);
          local_14 = iVar7;
          if ((iVar7 != 0 || plVar5 != (long *)0x0) && (*plVar5 != 0)) {
            FUN_15c0_f3d4(0x106,ZEXT24(local_124) << 0x10,CONCAT22(1,unaff_SS),
                          (long *)CONCAT22(iVar7,plVar5));
            bVar2 = FUN_1188_017c(local_124,unaff_SS,(byte *)param_3,(int)((ulong)param_3 >> 0x10));
            if ((int)CONCAT31(extraout_var_00,bVar2) == 0) {
              local_12 = *(long *)((int)*(undefined4 *)*plVar5 + 4);
            }
          }
          if (local_12 == 0) {
            local_a = local_a & 0xffff0000;
            FUN_1520_065e((int *)CONCAT22(unaff_SS,&local_a),param_3);
            local_12 = FUN_1520_064a((ulong *)CONCAT22(unaff_SS,&local_a));
          }
          FUN_12c8_01f0((long *)(uint *)local_6,(int)((ulong)local_6 >> 0x10),
                        (undefined4 *)*(undefined4 *)((int)(undefined4 *)_local_e + 0x76));
          return local_12;
        }
      }
      iVar7 = iVar7 + 6;
      local_6 = (uint *)((long)local_6 + 1);
    } while ((long)local_6 < (long)local_a);
  }
  return local_12;
}


