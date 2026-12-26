
/* ==== FUN_00432e80 @ 00432e80 ==== 
 * signature: undefined __stdcall FUN_00432e80(int param_1)
 * body: 00432e80-00432fd7
 */

void FUN_00432e80(int param_1)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  undefined3 extraout_var;
  int iVar7;
  undefined3 extraout_var_00;
  
  if (DAT_0052e5e2 != '\0') {
    psVar1 = (short *)(param_1 + 0x1008);
    psVar2 = (short *)(param_1 + 0xff0);
    if ((DAT_0052e5e8 == '\0') && (*(short *)(param_1 + 0xff2) != 0)) {
      *(undefined4 *)psVar1 = *(undefined4 *)psVar2;
    }
    sVar3 = *psVar1;
    if (((*(short *)(param_1 + 0x1f98) == sVar3) &&
        (sVar4 = *(short *)(param_1 + 0x100a), *(short *)(param_1 + 0x1f9a) == sVar4)) &&
       ((sVar3 < 1 ||
        ((((*(short *)(*(int *)*DAT_0052d490 + 8) < sVar3 || (sVar4 < 1)) ||
          (*(short *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                     *DAT_0052a134) < sVar4)) ||
         ((bVar5 = FUN_0041717c(*(undefined4 *)psVar1,0), CONCAT31(extraout_var,bVar5) != 0 ||
          (iVar7 = FUN_0041701e(*(undefined4 *)psVar1), (*(byte *)(iVar7 + 0xd) & 0x40) == 0))))))))
    {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    sVar3 = *psVar2;
    if (((*(short *)(param_1 + 0x1f80) == sVar3) &&
        (sVar4 = *(short *)(param_1 + 0xff2), *(short *)(param_1 + 0x1f82) == sVar4)) &&
       (((sVar3 < 1 ||
         (((*(short *)(*(int *)*DAT_0052d490 + 8) < sVar3 || (sVar4 < 1)) ||
          (*(short *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                     *DAT_0052a134) < sVar4)))) ||
        ((bVar6 = FUN_0041717c(*(undefined4 *)psVar2,0), CONCAT31(extraout_var_00,bVar6) != 0 ||
         (iVar7 = FUN_0041701e(*(undefined4 *)psVar2), (*(byte *)(iVar7 + 0xd) & 0x40) == 0)))))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar5) {
      FUN_0041f82d(param_1,'\0',1);
    }
    if (bVar6) {
      FUN_0041f82d(param_1,'\0',2);
    }
    if ((bVar5) || (bVar6)) {
      thunk_FUN_0043e505();
    }
    return;
  }
  return;
}


