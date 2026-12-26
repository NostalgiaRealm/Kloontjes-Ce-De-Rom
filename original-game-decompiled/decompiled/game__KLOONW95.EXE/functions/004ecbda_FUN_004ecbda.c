
/* ==== FUN_004ecbda @ 004ecbda ==== 
 * signature: undefined __stdcall FUN_004ecbda(int param_1)
 * body: 004ecbda-004eccad
 */

void FUN_004ecbda(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  piVar2 = (int *)FUN_0043ac8d(&local_14);
  if (*(uint **)(param_1 + 0x551a) != (uint *)0x0) {
    FUN_00502f5f(*(uint **)(param_1 + 0x551a));
    *(undefined4 *)(param_1 + 0x551a) = 0;
  }
  FUN_0043ac4b(piVar2,*(uint **)(param_1 + 8));
  *(undefined2 *)((int)piVar2 + 0x5f1e) = 0;
  uVar3 = FUN_004e6bb2((int *)piVar2[2]);
  if (((char)uVar3 == '\0') &&
     (local_8 = FUN_004eca0d((int)piVar2,0xc,&local_10), local_8 != (uint *)0x0)) {
    local_c = local_10;
    uVar3 = FUN_0043af68((int)piVar2);
    cVar1 = (char)uVar3;
    while (cVar1 == '\0') {
      FUN_0043b1d1(piVar2);
      if ((0 < local_c) && (local_c <= piVar2[1])) {
        piVar5 = piVar2 + 6;
        piVar6 = piVar2 + 0x3ea;
        for (iVar4 = 0x2f4; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        }
        FUN_004ec983((int)piVar2,local_8);
        local_c = local_c + local_10;
      }
      uVar3 = FUN_0043af68((int)piVar2);
      cVar1 = (char)uVar3;
    }
    *(uint **)(param_1 + 0x551a) = local_8;
  }
  if (piVar2 != (int *)0x0) {
    FUN_0043aca2(local_14);
  }
  return;
}


