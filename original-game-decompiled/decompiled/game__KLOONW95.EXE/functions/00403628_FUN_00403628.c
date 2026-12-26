
/* ==== FUN_00403628 @ 00403628 ==== 
 * signature: uint * __stdcall FUN_00403628(int * param_1, uint * param_2)
 * body: 00403628-004037c1
 */

uint * FUN_00403628(int *param_1,uint *param_2)

{
  uint *puVar1;
  char *pcVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  bVar6 = false;
  sVar3 = *(short *)((int)param_1 + 0x1a);
  iVar9 = param_1[4];
  if (iVar9 != 0) {
    iVar7 = sVar3 * 0x18;
    pcVar2 = (char *)(iVar7 + 0x1f38 + iVar9);
    iVar7 = iVar7 + iVar9;
    if (((*pcVar2 == *(char *)(iVar7 + 0xfa8)) &&
        (*(short *)(pcVar2 + 4) == *(short *)(iVar7 + 0xfac))) &&
       (*(short *)(iVar7 + 0xfae) == *(short *)(pcVar2 + 6))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
  }
  puVar8 = (uint *)FUN_00438fde((undefined4 *)param_1[8],'\x02');
  bVar11 = puVar8 == (uint *)0x0;
  if (((bVar6) || (bVar11)) || (*(uint **)(*puVar8 + 8) != param_2)) {
    if (bVar11) {
      puVar8 = (uint *)FUN_00502f4f(0x5f36,3);
      if (iVar9 == 0) {
        FUN_00438fca((undefined4 *)param_1[8],2,puVar8);
      }
      else {
        FUN_00438f9b(iVar9,sVar3,2,puVar8);
      }
    }
    FUN_005038de(puVar8);
    piVar4 = (int *)*puVar8;
    if (*(char *)(param_1[3] + 0xe) == '\x02') {
      FUN_0043a5f7(piVar4,param_2,*(undefined2 *)(*param_1 + 4),bVar11);
    }
    else {
      FUN_0043a95b(piVar4,param_2,bVar11);
    }
    *(bool *)((int)piVar4 + 0x5f32) = (*(uint *)(param_1[3] + 0x20) & 0x20) == 0;
    *(undefined1 *)((int)piVar4 + 0x5f33) = 0;
    *(undefined1 *)((int)piVar4 + 0x5f31) = 1;
    puVar1 = (uint *)((int)piVar4 + 0x546a);
    *(char *)((int)piVar4 + 0x5f2a) = (char)((*(uint *)(param_1[3] + 0x20) & 4) >> 2);
    *(undefined1 *)(piVar4 + 0x17cd) = 0;
    uVar5 = *puVar1;
    uVar10 = uVar5 | 4;
    *puVar1 = uVar10;
    *puVar1 = CONCAT31((int3)(uVar5 >> 8),(char)uVar10) | 0x20;
    *(undefined4 *)((int)piVar4 + 0x542a) = 0;
    *(undefined4 *)((int)piVar4 + 0x542e) = 0;
    *(undefined4 *)((int)piVar4 + 0x5432) = 0;
    *(undefined4 *)((int)piVar4 + 0x5436) = 0;
    FUN_0043b24f(piVar4,1);
    if (*(char *)(param_1[3] + 0xe) == '\x02') {
      FUN_004a767a((void *)param_1[3],(int)piVar4,*(short *)(*param_1 + 4));
    }
    iVar9 = FUN_004161a3(0);
    piVar4[0x7e6] = iVar9;
    iVar9 = FUN_004161a3(0);
    piVar4[0x7e0] = iVar9;
  }
  else {
    FUN_005038de(puVar8);
  }
  return puVar8;
}


