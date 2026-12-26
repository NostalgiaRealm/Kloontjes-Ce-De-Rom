
/* ==== FUN_004a99a3 @ 004a99a3 ==== 
 * signature: undefined __stdcall FUN_004a99a3(int * param_1)
 * body: 004a99a3-004a9a94
 */

void FUN_004a99a3(int *param_1)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  code *pcVar5;
  uint uVar6;
  byte *pbVar7;
  undefined *local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  short sStack_a;
  undefined2 local_6;
  
  FUN_004dc5bc(&local_18);
  FUN_004debdf(&DAT_005365e0);
  iVar2 = *param_1;
  pcVar5 = (code *)FUN_004a8aee(iVar2);
  *(undefined2 *)(DAT_00529b34 + 0x2f2) = 0;
  if (pcVar5 == (code *)0x0) {
    pbVar7 = (byte *)(iVar2 + 0xe) + (ushort)(*(byte *)(iVar2 + 0xe) + 1);
    sStack_a = 0;
    bVar1 = *pbVar7;
    uVar3 = 0;
    while (bVar1 != 0) {
      uVar4 = FUN_004d97f5(pbVar7);
      if (uVar4 <= uVar3) {
        uVar4 = uVar3;
      }
      sStack_a = sStack_a + 1;
      pbVar7 = pbVar7 + (ushort)(*pbVar7 + 5);
      uVar3 = uVar4;
      bVar1 = *pbVar7;
    }
    *(ushort *)(iVar2 + 2) = uVar3 + 0x18;
    *(short *)(iVar2 + 4) = DAT_00527124 * sStack_a;
  }
  else {
    uVar6 = FUN_004a9147((uint)param_1);
    *(short *)(DAT_00529b34 + 0x2f2) = (short)uVar6;
    local_c = 0;
    sStack_a = 0;
    local_14 = 0;
    local_12 = 0;
    local_10 = *(undefined2 *)(iVar2 + 4);
    local_e = *(undefined2 *)(iVar2 + 2);
    local_6 = 0;
    (*pcVar5)(2,param_1,&local_14,0,&local_6);
  }
  FUN_004debdf(local_18);
  return;
}


