
/* ==== FUN_004080a9 @ 004080a9 ==== 
 * signature: undefined __stdcall FUN_004080a9(int param_1)
 * body: 004080a9-00408114
 */

void FUN_004080a9(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  short local_14 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_004ac9b2();
  local_c = **(undefined4 **)(param_1 + 4);
  local_8 = (*(undefined4 **)(param_1 + 4))[1];
  if ((**(int **)(param_1 + 0x20) != 0) &&
     ((*(byte *)((int)*(int **)(param_1 + 0x20) + 9) & 0x80) != 0)) {
    uVar2 = FUN_004de7d0((short *)&local_c,*(short **)(param_1 + 8),local_14);
    if ((char)uVar2 != '\0') {
      puVar3 = (uint *)FUN_0043598c(local_14);
      FUN_004d7543(*(int **)(iVar1 + 0x1c),(int *)puVar3,*(int **)(iVar1 + 0x1c));
      FUN_004d7559(puVar3);
      FUN_004fdf3e(iVar1);
    }
  }
  return;
}


