
/* ==== FUN_1578_09ff @ 1578:09ff ==== 
 * signature: bool __stdcall16far FUN_1578_09ff(int * param_1, int param_2, int param_3)
 * body: 1578:09ff-1578:0b21
 */

bool __stdcall16far FUN_1578_09ff(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  int local_16 [4];
  uint local_e;
  int local_a;
  undefined2 local_8;
  uint local_6;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  if ((*(int *)(iVar4 + 0xc) == 0) && (*(int *)(iVar4 + 0xe) == 0)) {
    bVar6 = true;
  }
  else {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    FUN_1148_1594((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,local_16),
                  CONCAT22(((int *)param_1)[1],*param_1));
    local_6 = FUN_1028_0bc4((int *)CONCAT22(((int *)param_1)[1],(int *)(*param_1 + 2)),param_2,
                            param_3);
    local_6 = local_6 & 0xff;
    if (local_6 == 0) {
      bVar6 = false;
    }
    else {
      uVar7 = FUN_1018_00d4(1,*(uint *)((int)local_16._0_4_ + 4));
      local_e = (uint)uVar7;
      uVar1 = param_2 - *(int *)((int)*(undefined4 *)param_1 + 2);
      iVar4 = param_3 - *(int *)((int)*(undefined4 *)param_1 + 4);
      uVar2 = *(uint *)((int)local_16._0_4_ + 8);
      iVar3 = uVar2 - uVar1;
      lVar8 = FUN_1008_01d2(iVar3 - 1,
                            ((*(int *)((int)local_16._0_4_ + 10) - ((int)uVar1 >> 0xf)) -
                            (uint)(uVar2 < uVar1)) + -1 + (uint)(iVar3 != 0),local_e,
                            (int)local_e >> 0xf);
      bVar6 = ((uint)*(byte *)(local_a + (int)lVar8 + (iVar4 >> 3)) &
              1 << (7 - ((byte)iVar4 & 7) & 0x1f)) == 0;
    }
  }
  return bVar6;
}


