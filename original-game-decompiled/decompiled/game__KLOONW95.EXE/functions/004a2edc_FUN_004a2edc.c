
/* ==== FUN_004a2edc @ 004a2edc ==== 
 * signature: undefined __stdcall FUN_004a2edc(int param_1)
 * body: 004a2edc-004a2fbc
 */

void FUN_004a2edc(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  short local_8 [2];
  
  if (DAT_005317f8 == '\0') {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    puVar1 = (uint *)FUN_00502f4f(0x50,3);
    *(uint **)(param_1 + 4) = puVar1;
    uVar2 = FUN_004646ed(0x71642020,(int *)local_8);
    if (((short)uVar2 == 0) && (0x1ff < local_8[0])) {
      *(undefined1 *)(*puVar1 + 0x19) = 1;
    }
    else {
      *(undefined1 *)(*puVar1 + 0x19) = 0;
    }
    uVar5 = 0x808;
    piVar3 = (int *)FUN_00429985();
    if (*(short *)(*piVar3 + 4) == 0) {
      uVar5 = FUN_00503542(*(int *)(**(int **)(*piVar3 + 0x16) + 0x2a));
    }
    FUN_005038de(puVar1);
    uVar2 = FUN_0050350c(uVar5);
    *(undefined4 *)(*puVar1 + 10) = uVar2;
    uVar2 = FUN_0050350c(uVar5);
    *(undefined4 *)(*puVar1 + 0xe) = uVar2;
    uVar2 = FUN_0050350c(uVar5);
    *(undefined4 *)(*puVar1 + 0x12) = uVar2;
    FUN_00503904(puVar1);
    uVar2 = FUN_004b8556();
    *(undefined4 *)(param_1 + 8) = uVar2;
    iVar4 = FUN_0043808a(s_Palette_005299c4,s_Animation_005299e0,1);
    if (iVar4 == 0) {
      DAT_005299a8 = 0;
    }
    FUN_004a2e9d();
    FUN_004a1fae(param_1,uVar5);
  }
  return;
}


