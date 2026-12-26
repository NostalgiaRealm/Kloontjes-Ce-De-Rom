
/* ==== FUN_15c0_f7a8 @ 15c0:f7a8 ==== 
 * signature: undefined __stdcall16far FUN_15c0_f7a8(int * param_1, undefined2 param_2)
 * body: 15c0:f7a8-15c0:fa53
 */

void __stdcall16far FUN_15c0_f7a8(int *param_1,undefined2 param_2)

{
  uint *puVar1;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  int extraout_DX_04;
  int extraout_DX_05;
  int extraout_DX_06;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 local_42 [5];
  undefined4 local_2e [4];
  undefined4 local_1e [4];
  undefined4 local_e [2];
  int local_4;
  
  FUN_11a8_014e((undefined4 *)param_1,param_2);
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar2 = (int)*(undefined4 *)param_1;
  uVar5 = FUN_1148_1bb8(*(undefined4 *)(iVar2 + 0xc));
  *(undefined2 *)(iVar2 + 0xc) = (int)uVar5;
  *(undefined2 *)(iVar2 + 0xe) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_1;
  uVar5 = FUN_1148_1bb8(*(undefined4 *)(iVar3 + 0x10));
  iVar2 = (int)((ulong)uVar5 >> 0x10);
  *(undefined2 *)(iVar3 + 0x10) = (int)uVar5;
  *(int *)(iVar3 + 0x12) = iVar2;
  FUN_15c0_f60a('\x01',0,0,param_1,param_2);
  FUN_15c0_f60a('\x01',1,1,param_1,param_2);
  FUN_15c0_f60a('\x01',1,2,param_1,param_2);
  FUN_15c0_f60a('\x01',1,3,param_1,param_2);
  FUN_15c0_f60a('\x01',0,10,param_1,param_2);
  uVar7 = (undefined1)param_2;
  uVar8 = (undefined1)((uint)param_2 >> 8);
  puVar1 = FUN_11a8_00a8(6,(undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  local_4 = iVar2;
  if ((iVar2 != 0 || puVar1 != (uint *)0x0) &&
     (lVar6 = FUN_1068_03d0(CONCAT13((char)((uint)iVar2 >> 8),CONCAT12((char)iVar2,puVar1))),
     lVar6 != 0)) {
    FUN_1610_518a(*(int **)puVar1,'\x01');
    FUN_11b8_0bfa((undefined4 *)puVar1,local_4,6,(int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  FUN_1058_0774((long *)CONCAT13((char)((uint)local_4 >> 8),CONCAT12((char)local_4,puVar1)));
  iVar2 = extraout_DX;
  iVar3 = FUN_11a8_0000(0x14,(undefined2 *)CONCAT22(unaff_SS,local_42),7,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar2) && ((0 < iVar2 || (iVar3 != 0)))) {
    FUN_15c0_f59e((undefined4 *)CONCAT22(unaff_SS,local_42));
    iVar2 = extraout_DX_00;
    FUN_11b8_0918(0x14,(undefined2 *)CONCAT22(unaff_SS,local_42),7,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  iVar3 = FUN_11a8_0000(0x14,(undefined2 *)CONCAT22(unaff_SS,local_42),8,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar2) && ((0 < iVar2 || (iVar3 != 0)))) {
    FUN_15c0_f59e((undefined4 *)CONCAT22(unaff_SS,local_42));
    iVar2 = extraout_DX_01;
    FUN_11b8_0918(0x14,(undefined2 *)CONCAT22(unaff_SS,local_42),8,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  iVar3 = FUN_11a8_0000(0x14,(undefined2 *)CONCAT22(unaff_SS,local_42),5,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar2) && ((0 < iVar2 || (iVar3 != 0)))) {
    FUN_15c0_f59e((undefined4 *)CONCAT22(unaff_SS,local_42));
    iVar2 = extraout_DX_02;
    FUN_11b8_0918(0x14,(undefined2 *)CONCAT22(unaff_SS,local_42),5,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  puVar1 = FUN_11a8_00a8(0xb,(undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  iVar3 = 0;
  local_4 = iVar2;
  if (iVar2 != 0 || puVar1 != (uint *)0x0) {
    lVar6 = FUN_1068_03d0(CONCAT13((char)((uint)iVar2 >> 8),CONCAT12((char)iVar2,puVar1)));
    iVar3 = (int)((ulong)lVar6 >> 0x10);
    if ((-1 < lVar6) && (lVar6 != 0)) {
      FUN_15c0_f6c6('\0',(int *)puVar1,local_4);
      iVar3 = extraout_DX_03;
      FUN_11b8_0bfa((undefined4 *)puVar1,local_4,0xb,(int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)))
      ;
    }
  }
  if (local_4 != 0 || puVar1 != (uint *)0x0) {
    FUN_1058_0774((long *)CONCAT13((char)((uint)local_4 >> 8),CONCAT12((char)local_4,puVar1)));
    iVar3 = extraout_DX_04;
  }
  iVar2 = FUN_11a8_0000(0x10,(undefined2 *)CONCAT22(unaff_SS,local_1e),9,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar3) && ((0 < iVar3 || (iVar2 != 0)))) {
    FUN_15c0_f5ee((undefined4 *)CONCAT22(unaff_SS,local_1e));
    iVar3 = extraout_DX_05;
    FUN_11b8_0918(0x10,(undefined2 *)CONCAT22(unaff_SS,local_1e),9,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  iVar2 = FUN_11a8_0000(0x10,(undefined2 *)CONCAT22(unaff_SS,local_2e),0xc,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar3) && ((0 < iVar3 || (iVar2 != 0)))) {
    FUN_15c0_f5ba((undefined4 *)CONCAT22(unaff_SS,local_2e));
    iVar3 = extraout_DX_06;
    FUN_11b8_0918(0x10,(undefined2 *)CONCAT22(unaff_SS,local_2e),0xc,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  iVar2 = FUN_11a8_0000(8,(undefined2 *)CONCAT22(unaff_SS,local_e),0xd,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar3) && ((0 < iVar3 || (iVar2 != 0)))) {
    FUN_15c0_f5d4((undefined4 *)CONCAT22(unaff_SS,local_e));
    FUN_11b8_0918(8,(undefined2 *)CONCAT22(unaff_SS,local_e),0xd,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  return;
}


