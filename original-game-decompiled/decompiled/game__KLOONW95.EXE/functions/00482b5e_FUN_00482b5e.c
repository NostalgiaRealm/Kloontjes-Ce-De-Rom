
/* ==== FUN_00482b5e @ 00482b5e ==== 
 * signature: short __stdcall FUN_00482b5e(uint * param_1, int * param_2)
 * body: 00482b5e-00482be1
 */

short FUN_00482b5e(uint *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  short sVar5;
  
  uVar4 = *param_1;
  sVar5 = *(short *)(uVar4 + 0x28);
  if (sVar5 < 0) {
    sVar5 = *(short *)(uVar4 + 8);
    FUN_004fba73(param_1,(int)sVar5);
    bVar3 = FUN_004816da();
    if (!bVar3) {
      return -1;
    }
    uVar4 = *param_1;
  }
  else {
    *(undefined2 *)(uVar4 + 0x28) = *(undefined2 *)(sVar5 * 0xc + 0x6a + uVar4);
  }
  iVar2 = *param_2;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(short *)(iVar2 + 0x12) = sVar5;
  *(undefined2 *)(iVar2 + 0x14) = DAT_005349bc;
  *(short *)(uVar4 + 0x24) = *(short *)(uVar4 + 0x24) + 1;
  puVar1 = (undefined4 *)(sVar5 * 0xc + 0x60 + uVar4);
  *(byte *)(uVar4 + 0x26) = *(byte *)(uVar4 + 0x26) | 1;
  *puVar1 = param_2;
  puVar1[1] = 0xffffffff;
  *(undefined2 *)(puVar1 + 2) = 0;
  return sVar5;
}


