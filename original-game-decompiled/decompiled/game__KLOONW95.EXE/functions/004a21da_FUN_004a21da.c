
/* ==== FUN_004a21da @ 004a21da ==== 
 * signature: undefined4 * __stdcall FUN_004a21da(int param_1, short param_2)
 * body: 004a21da-004a22ca
 */

undefined4 * FUN_004a21da(int param_1,short param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  short sVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 local_c;
  undefined2 local_8;
  
  puVar10 = (undefined4 *)0x0;
  piVar2 = *(int **)(param_1 + 4);
  puVar3 = *(undefined4 **)(*piVar2 + 10);
  cVar5 = FUN_004a20a8(param_1,(int)puVar3);
  if ((cVar5 != '\0') && (piVar7 = (int *)FUN_00429985(), *(short *)(*piVar7 + 4) == 0)) {
    piVar7 = (int *)FUN_00429985();
    uVar8 = FUN_00503542(*(int *)(**(int **)(*piVar7 + 0x16) + 0x2a));
    uVar9 = FUN_004a1fae(param_1,uVar8);
    if ((char)uVar9 != '\0') {
      piVar7 = (int *)FUN_00429985();
      sVar1 = *(short *)(**(int **)(**(int **)(*piVar7 + 0x16) + 0x2a) + 6);
      if (param_2 == 0) {
        local_c = 0xffffffff;
        local_8 = 0xffff;
      }
      else if (param_2 < sVar1) {
        puVar10 = (undefined4 *)(**(int **)(*piVar2 + 0x12) + 10 + param_2 * 8);
        local_c = *puVar10;
        local_8 = *(undefined2 *)(puVar10 + 1);
      }
      else {
        local_c = 0;
        local_8 = 0;
      }
      puVar4 = (undefined4 *)*puVar3;
      sVar6 = 0;
      *puVar4 = 0;
      *(undefined2 *)(puVar4 + 1) = 0;
      *(short *)((int)puVar4 + 6) = sVar1;
      puVar10 = puVar3;
      if (-1 < sVar1) {
        do {
          iVar11 = (int)sVar6;
          *(short *)(puVar4 + iVar11 * 2 + 2) = sVar6;
          sVar6 = sVar6 + 1;
          *(undefined4 *)((int)puVar4 + iVar11 * 8 + 10) = local_c;
          *(undefined2 *)((int)puVar4 + iVar11 * 8 + 0xe) = local_8;
        } while (sVar6 <= sVar1);
      }
    }
  }
  return puVar10;
}


