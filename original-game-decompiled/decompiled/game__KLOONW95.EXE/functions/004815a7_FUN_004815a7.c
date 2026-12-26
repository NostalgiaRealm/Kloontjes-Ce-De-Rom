
/* ==== FUN_004815a7 @ 004815a7 ==== 
 * signature: uint * __stdcall FUN_004815a7(int * param_1)
 * body: 004815a7-0048161f
 */

uint * FUN_004815a7(int *param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  uint *puVar6;
  int iVar7;
  short sVar8;
  
  iVar3 = *param_1;
  sVar2 = *(short *)(iVar3 + 0x14);
  iVar7 = *(int *)(iVar3 + 0x3e);
  sVar8 = *(short *)(iVar3 + 0x3c);
  puVar6 = (uint *)FUN_00472248(sVar8);
  if (puVar6 == (uint *)0x0) {
    FUN_004816f0(2);
    puVar6 = (uint *)0x0;
  }
  else {
    if (0 < sVar8) {
      do {
        psVar1 = (short *)(*param_1 + iVar7);
        iVar7 = iVar7 + 2;
        uVar5 = FUN_004828fd(sVar2,*psVar1);
        FUN_004722e5(puVar6,uVar5,'\x01',(ushort *)0x0);
        sVar8 = sVar8 + -1;
      } while (sVar8 != 0);
    }
    puVar4 = (undefined4 *)*puVar6;
    *puVar4 = &PTR_FUN_00529320;
    puVar4[1] = 1;
    puVar4[2] = param_1;
  }
  return puVar6;
}


