
/* ==== FUN_15c0_fa54 @ 15c0:fa54 ==== 
 * signature: undefined __stdcall16far FUN_15c0_fa54(int * param_1, undefined2 param_2)
 * body: 15c0:fa54-15c0:fcf8
 */

void __stdcall16far FUN_15c0_fa54(int *param_1,undefined2 param_2)

{
  uint *puVar1;
  int iVar2;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  int extraout_DX_04;
  int extraout_DX_05;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 local_46 [5];
  undefined4 local_32 [4];
  undefined4 local_22 [4];
  undefined4 local_12 [2];
  undefined4 local_a;
  undefined4 local_6;
  
  uVar7 = (undefined1)param_2;
  uVar8 = (undefined1)((uint)param_2 >> 8);
  puVar1 = FUN_11a8_00a8(0xb,(undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  local_6 = (uint *)CONCAT22(in_DX,puVar1);
  if (((in_DX != 0 || puVar1 != (uint *)0x0) &&
      (lVar5 = FUN_1068_03d0(CONCAT13((char)((uint)in_DX >> 8),CONCAT12((char)in_DX,puVar1))),
      -1 < lVar5)) && (lVar5 != 0)) {
    FUN_15c0_f6c6('\x01',(int *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
    FUN_11b8_0bfa((undefined4 *)(uint *)local_6,(int)((ulong)local_6 >> 0x10),0xb,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  FUN_1058_0774((long *)local_6);
  iVar3 = extraout_DX;
  puVar1 = FUN_11a8_00a8(6,(undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  local_a = (uint *)CONCAT22(iVar3,puVar1);
  if ((iVar3 != 0 || puVar1 != (uint *)0x0) &&
     (lVar5 = FUN_1068_03d0(CONCAT13((char)((uint)iVar3 >> 8),CONCAT12((char)iVar3,puVar1))),
     lVar5 != 0)) {
    FUN_1610_518a(*(int **)local_a,'\0');
    FUN_11b8_0bfa((undefined4 *)(uint *)local_a,(int)((ulong)local_a >> 0x10),6,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  FUN_1058_0774((long *)local_a);
  iVar3 = extraout_DX_00;
  iVar2 = FUN_11a8_0000(0x14,(undefined2 *)CONCAT22(unaff_SS,local_46),7,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar3) && ((0 < iVar3 || (iVar2 != 0)))) {
    FUN_15c0_f59e((undefined4 *)CONCAT22(unaff_SS,local_46));
    iVar3 = extraout_DX_01;
    FUN_11b8_0918(0x14,(undefined2 *)CONCAT22(unaff_SS,local_46),7,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  iVar2 = FUN_11a8_0000(0x14,(undefined2 *)CONCAT22(unaff_SS,local_46),8,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar3) && ((0 < iVar3 || (iVar2 != 0)))) {
    FUN_15c0_f59e((undefined4 *)CONCAT22(unaff_SS,local_46));
    iVar3 = extraout_DX_02;
    FUN_11b8_0918(0x14,(undefined2 *)CONCAT22(unaff_SS,local_46),8,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  iVar2 = FUN_11a8_0000(0x14,(undefined2 *)CONCAT22(unaff_SS,local_46),5,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar3) && ((0 < iVar3 || (iVar2 != 0)))) {
    FUN_15c0_f59e((undefined4 *)CONCAT22(unaff_SS,local_46));
    iVar3 = extraout_DX_03;
    FUN_11b8_0918(0x14,(undefined2 *)CONCAT22(unaff_SS,local_46),5,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  iVar2 = FUN_11a8_0000(0x10,(undefined2 *)CONCAT22(unaff_SS,local_22),9,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar3) && ((0 < iVar3 || (iVar2 != 0)))) {
    FUN_15c0_f5ee((undefined4 *)CONCAT22(unaff_SS,local_22));
    iVar3 = extraout_DX_04;
    FUN_11b8_0918(0x10,(undefined2 *)CONCAT22(unaff_SS,local_22),9,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  iVar2 = FUN_11a8_0000(0x10,(undefined2 *)CONCAT22(unaff_SS,local_32),0xc,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar3) && ((0 < iVar3 || (iVar2 != 0)))) {
    FUN_15c0_f5ba((undefined4 *)CONCAT22(unaff_SS,local_32));
    iVar3 = extraout_DX_05;
    FUN_11b8_0918(0x10,(undefined2 *)CONCAT22(unaff_SS,local_32),0xc,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  iVar2 = FUN_11a8_0000(8,(undefined2 *)CONCAT22(unaff_SS,local_12),0xd,
                        (undefined4 *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  if ((-1 < iVar3) && ((0 < iVar3 || (iVar2 != 0)))) {
    FUN_15c0_f5d4((undefined4 *)CONCAT22(unaff_SS,local_12));
    FUN_11b8_0918(8,(undefined2 *)CONCAT22(unaff_SS,local_12),0xd,
                  (int *)CONCAT13(uVar8,CONCAT12(uVar7,param_1)));
  }
  FUN_15c0_f60a('\0',1,3,param_1,param_2);
  FUN_15c0_f60a('\0',1,2,param_1,param_2);
  FUN_15c0_f60a('\0',1,1,param_1,param_2);
  FUN_15c0_f60a('\0',0,0,param_1,param_2);
  FUN_15c0_f60a('\0',0,10,param_1,param_2);
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_1;
  uVar6 = FUN_1148_1bb8(*(undefined4 *)(iVar3 + 0xc));
  *(undefined2 *)(iVar3 + 0xc) = (int)uVar6;
  *(undefined2 *)(iVar3 + 0xe) = (int)((ulong)uVar6 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_1;
  uVar6 = FUN_1148_1bb8(*(undefined4 *)(iVar3 + 0x10));
  *(undefined2 *)(iVar3 + 0x10) = (int)uVar6;
  *(undefined2 *)(iVar3 + 0x12) = (int)((ulong)uVar6 >> 0x10);
  FUN_1120_0790((undefined4 *)param_1,param_2);
  return;
}


