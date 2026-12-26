
/* ==== FUN_15f0_2ede @ 15f0:2ede ==== 
 * signature: undefined __stdcall16far FUN_15f0_2ede(undefined4 param_1, int param_2)
 * body: 15f0:2ede-15f0:302a
 */

void __stdcall16far FUN_15f0_2ede(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_c;
  int local_8;
  undefined4 *local_6;
  int iStack_4;
  
  local_8 = 1;
  if (0 < param_2) {
    do {
      uVar1 = FUN_1090_0164((uint *)CONCAT22(unaff_SS,&local_c),
                            (long *)((local_8 - DAT_1620_bcc2) * 8 + *DAT_1620_bcb2 + DAT_1620_bcba
                                    + -8),((int *)DAT_1620_bcb2)[1]);
      if ((char)uVar1 == '\0') {
        FUN_14f0_010a();
        return;
      }
      iVar4 = (local_8 - DAT_1620_bcc2) * 8 + *DAT_1620_bcb2;
      FUN_1058_078a(*(long *)(iVar4 + DAT_1620_bcba + -8),
                    (long *)*(undefined4 *)(iVar4 + DAT_1620_bcba + -4));
      iVar4 = ((int *)DAT_1620_bcb2)[1];
      iVar2 = (local_8 - DAT_1620_bcc2) * 8 + *DAT_1620_bcb2 + DAT_1620_bcba;
      puVar3 = (undefined4 *)(iVar2 + -8);
      _local_6 = (undefined4 *)CONCAT22(iVar4,puVar3);
      *puVar3 = 4;
      *(undefined4 *)(iVar2 + -4) = local_c;
      local_8 = local_8 + 1;
    } while (local_8 <= param_2);
  }
  FUN_15f0_21c4();
  if (*(int *)0xbd42 == 0) {
    **(undefined4 **)*(undefined4 *)0xbcc2 = param_1;
  }
  return;
}


