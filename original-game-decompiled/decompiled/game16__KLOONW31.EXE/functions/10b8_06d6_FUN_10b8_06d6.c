
/* ==== FUN_10b8_06d6 @ 10b8:06d6 ==== 
 * signature: undefined __stdcall16far FUN_10b8_06d6(byte * param_1)
 * body: 10b8:06d6-10b8:0728;10b8:072a-10b8:0767
 */

void __stdcall16far FUN_10b8_06d6(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  bool bVar8;
  bool bVar9;
  
  pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xe2);
  *pbVar1 = *pbVar1 | 1;
  pbVar5 = (byte *)param_1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = FUN_1138_0648(pbVar5,uVar7,0);
  if (iVar4 != 0) {
    pbVar6 = *(byte **)(undefined4 *)&DAT_1628_2aa4;
    uVar3 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_2aa4 + 2);
    iVar4 = 4;
    bVar8 = true;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pbVar2 = pbVar6;
      pbVar6 = pbVar6 + 2;
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 2;
      bVar8 = *(int *)pbVar1 == *(int *)pbVar2;
    } while (bVar8);
    bVar9 = false;
    if (bVar8) {
      bVar9 = iVar4 == 0;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pbVar2 = pbVar6;
        pbVar6 = pbVar6 + 1;
        pbVar1 = pbVar5;
        pbVar5 = pbVar5 + 1;
        bVar9 = *pbVar1 == *pbVar2;
      } while (bVar9);
    }
    if ((bVar9) ||
       ((*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x38) == 10 &&
        (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x104) == 2)))) {
      *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x104) = 0;
    }
    else {
      *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x104) = 2;
    }
  }
  uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
  iVar4 = (int)*(undefined4 *)&DAT_1628_0f7e;
  if (*(int *)(iVar4 + 0x104) != *(int *)(iVar4 + 0x106)) {
    *(byte *)(iVar4 + 0x40) = *(byte *)(iVar4 + 0x40) | 1;
  }
  return;
}


