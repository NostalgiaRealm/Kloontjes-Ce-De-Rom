
/* ==== FUN_11d8_08a4 @ 11d8:08a4 ==== 
 * signature: undefined2 __stdcall16far FUN_11d8_08a4(byte param_1, int param_2, uint * param_3, uint * param_4)
 * body: 11d8:08a4-11d8:09b8;11d8:09ba-11d8:09c9
 */

undefined2 __stdcall16far FUN_11d8_08a4(byte param_1,int param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  
  FUN_10a8_1742(param_4);
  FUN_10a8_1742(param_3);
  if ((*(long *)param_4 == 1) && (*(long *)param_3 == 1)) {
    uVar9 = (undefined2)((ulong)param_4 >> 0x10);
    puVar7 = (uint *)param_4;
    FUN_1010_03d6((int *)0x0,0,*(undefined2 **)(puVar7 + 2));
    uVar10 = (undefined2)((ulong)param_3 >> 0x10);
    puVar8 = (uint *)param_3;
    FUN_1010_03d6((int *)0x0,0,*(undefined2 **)(puVar8 + 2));
    uVar11 = FUN_1068_03d0(*(undefined4 *)(puVar7 + 2));
    iVar2 = (int)uVar11 + -1;
    iVar5 = (int)((ulong)uVar11 >> 0x10) - (uint)((int)uVar11 == 0);
    uVar11 = FUN_1068_03d0(*(undefined4 *)(puVar8 + 2));
    iVar3 = (int)uVar11 + -1;
    iVar6 = (int)((ulong)uVar11 >> 0x10) - (uint)((int)uVar11 == 0);
    if (param_2 == 0) {
      bVar1 = FUN_1088_01ea(iVar3,iVar6,iVar2,iVar5,(byte *)*(undefined4 *)puVar8[2],
                            (byte *)*(undefined4 *)puVar7[2]);
      bVar1 = CONCAT11(extraout_AH,bVar1) == 0;
    }
    else {
      iVar2 = FUN_10a8_1a76(iVar3,iVar6,iVar2,iVar5,*(undefined4 *)puVar8[2],
                            *(undefined4 *)puVar7[2]);
      if (iVar2 == param_2) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    FUN_1010_0404();
    FUN_1010_0404();
    uVar4 = extraout_AH_00;
  }
  else {
    uVar4 = 0;
    bVar1 = false;
  }
  return CONCAT11(uVar4,bVar1 ^ param_1);
}


