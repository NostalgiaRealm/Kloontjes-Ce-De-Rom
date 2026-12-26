
/* ==== FUN_13a0_0454 @ 13a0:0454 ==== 
 * signature: undefined __stdcall16far FUN_13a0_0454(undefined2 param_1, char param_2, undefined4 param_3)
 * body: 13a0:0454-13a0:0572;13a0:0574-13a0:05ae
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_13a0_0454(undefined2 param_1,char param_2,undefined4 param_3)

{
  ulong *puVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 extraout_DX;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  uint *puVar10;
  uint uVar11;
  undefined4 local_a;
  int local_6;
  undefined2 uStack_4;
  
  iVar7 = (int)param_3;
  uVar11 = (uint)((ulong)param_3 >> 0x10);
  FUN_15c8_041c(iVar7,uVar11);
  if (*(int *)0x4656 == 0) {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
    FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    uVar9 = extraout_DX;
    uVar4 = FUN_15c0_fd3c(iVar7,uVar11);
    if ((char)uVar4 != '\0') {
      iVar5 = FUN_1010_0052(param_3);
      _local_6 = CONCAT22(uVar9,iVar5);
      puVar6 = (undefined4 *)(iVar5 + 0x26);
      FUN_1010_0bd8(0x14,200,0,0,(undefined2 *)puVar6,uVar9);
      uVar8 = (undefined2)((ulong)_local_6 >> 0x10);
      iVar5 = (int)_local_6;
      *(undefined4 *)(iVar5 + 0x1e) = _DAT_1620_7804;
      *(undefined2 *)(iVar5 + 0x22) = DAT_1620_7808;
      *(undefined1 *)(iVar5 + 0xe) = 3;
      FUN_10a0_1988();
      puVar10 = FUN_1160_0c7a((undefined4 *)CONCAT22(uVar9,puVar6),
                              (undefined4 *)CONCAT22(uVar9,puVar6));
      uVar9 = (undefined2)((ulong)_local_6 >> 0x10);
      *(undefined2 *)((int)_local_6 + 0x10) = (uint *)puVar10;
      *(undefined2 *)((int)_local_6 + 0x12) = (int)((ulong)puVar10 >> 0x10);
      FUN_10a0_1988();
      FUN_14d0_0486('\x01',iVar7,uVar11);
      uVar9 = (undefined2)((ulong)_local_6 >> 0x10);
      iVar7 = (int)_local_6;
      *(undefined2 *)(iVar7 + 0x1c) = 1;
      *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x10) + 0x3a) = 1;
      bVar3 = FUN_1050_1830(2,(long)(int)*(char *)(iVar7 + 0x31));
      uVar9 = (undefined2)((ulong)_local_6 >> 0x10);
      if (bVar3) {
        uVar2 = *(undefined4 *)*(undefined4 *)((int)_local_6 + 0x10);
        *(undefined2 *)((int)uVar2 + 0x48) = 0xffff;
      }
      puVar1 = (ulong *)*(undefined4 *)((int)_local_6 + 0x10);
      FUN_1150_1094((ulong *)puVar1,(int)((ulong)puVar1 >> 0x10));
      iVar7 = (int)_local_6;
      uVar9 = (undefined2)((ulong)_local_6 >> 0x10);
      if (param_2 == '\0') {
        FUN_15d0_964e((long *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x10) + 0x3e),
                      (int)((ulong)*(undefined4 *)*(undefined4 *)(iVar7 + 0x10) >> 0x10));
      }
      else {
        *(undefined4 *)(iVar7 + 0x14) =
             *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x10) + 0x3e);
      }
      uVar9 = (undefined2)((ulong)_local_6 >> 0x10);
      iVar7 = (int)_local_6;
      *(undefined2 *)(iVar7 + 0x32) = 0;
      *(undefined1 *)(iVar7 + 0x19) = 0;
      *(undefined1 *)(iVar7 + 0x18) = 0;
      *(undefined1 *)(iVar7 + 0x1a) = 0;
    }
    FUN_1608_6fbe((int)local_a,(uint *)((ulong)local_a >> 0x10));
  }
  return;
}


