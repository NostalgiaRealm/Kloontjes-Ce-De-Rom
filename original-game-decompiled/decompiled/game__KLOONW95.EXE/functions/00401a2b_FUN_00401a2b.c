
/* ==== FUN_00401a2b @ 00401a2b ==== 
 * signature: undefined __stdcall FUN_00401a2b(int * param_1, char param_2, int param_3)
 * body: 00401a2b-00401bb3
 */

void FUN_00401a2b(int *param_1,char param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  undefined4 local_c;
  char local_5;
  
  local_5 = '\0';
  iVar2 = param_1[3];
  uVar1 = *(ushort *)(iVar2 + 0x1c);
  if ((uVar1 & 0x3fff) == 0) {
    return;
  }
  iVar6 = *param_1;
  local_c = CONCAT13(0 < (short)uVar1,(undefined3)local_c);
  if (param_2 != '\0') {
    FUN_004287e4();
  }
  FUN_004b81d7((ushort)*(byte *)(iVar6 + 2));
  FUN_004b8215((ushort)*(byte *)(iVar6 + 3));
  if (0 < (short)uVar1) {
    if (param_2 == '\0') {
      FUN_00401574(param_1,(uint *)(param_3 + 2));
    }
    else {
      puVar4 = (uint *)FUN_004287b4(&DAT_0053182e);
      FUN_00401574(param_1,puVar4);
    }
    goto LAB_00401b96;
  }
  piVar7 = (int *)0x0;
  if (*(short *)(*DAT_00531744 + 4) == 2) {
LAB_00401b1f:
    FUN_004a1f41();
    if (*(byte *)(iVar2 + 0x33) < 9) {
      local_c = *(undefined4 *)(**(int **)(iVar2 + 0x18) + 0x2a);
      iVar6 = FUN_0041724b(DAT_0052d490,*(undefined4 *)(*param_1 + 4));
      piVar7 = FUN_004b835e(iVar6,(ushort)*(byte *)(iVar2 + 0x33));
      if (piVar7 != (int *)0x0) {
        local_5 = '\x01';
        *(int **)(**(int **)(iVar2 + 0x18) + 0x2a) = piVar7;
      }
    }
  }
  else {
    if (((param_1[4] != 0) && (*(char *)(param_1[4] + 0x5f2a) != '\0')) ||
       ((*(byte *)(iVar2 + 0x32) & 2) != 0)) {
      sVar3 = FUN_0041724b(DAT_0052d490,*(undefined4 *)(*param_1 + 4));
      if (sVar3 == DAT_005317a2) {
        uVar5 = FUN_0041724b(DAT_0052d490,*(undefined4 *)(*param_1 + 4));
        local_c._2_2_ = (short)((uint)uVar5 >> 0x10);
        bVar8 = DAT_005317a4 == local_c._2_2_;
        local_c = uVar5;
        if (bVar8) goto LAB_00401b0f;
      }
      goto LAB_00401b1f;
    }
LAB_00401b0f:
    uVar5 = FUN_00435a18();
    if ((ushort)uVar5 != (ushort)*(byte *)(iVar2 + 0x33)) goto LAB_00401b1f;
  }
  sVar3 = 1;
  if (param_2 == '\0') {
    puVar4 = (uint *)(param_3 + 2);
  }
  else {
    sVar3 = 1;
    puVar4 = (uint *)FUN_004287b4(&DAT_0053182e);
  }
  FUN_00401627(param_1,puVar4,sVar3,local_5);
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)(**(int **)(iVar2 + 0x18) + 0x2a) = local_c;
  }
LAB_00401b96:
  FUN_00434df9();
  if (param_2 != '\0') {
    FUN_004287e7();
  }
  return;
}


