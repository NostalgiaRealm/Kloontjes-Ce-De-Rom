
/* ==== FUN_14a8_0c26 @ 14a8:0c26 ==== 
 * signature: undefined __stdcall16far FUN_14a8_0c26(int * param_1)
 * body: 14a8:0c26-14a8:0d1b
 */

void __stdcall16far FUN_14a8_0c26(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  if (*(long *)((int)DAT_1628_2592 + 0x38) != 0) {
    lVar6 = FUN_1068_03d0(param_1);
    if (((int)lVar6 == 0x80) && ((int)((ulong)lVar6 >> 0x10) == 0)) {
      FUN_1120_0a98(lVar6,*(undefined2 **)*(undefined4 *)((int)DAT_1628_2592 + 0x38),
                    *(undefined2 **)param_1);
    }
    else {
      uVar7 = FUN_1068_03d0(param_1);
      if (((int)uVar7 == 0x70) && ((int)((ulong)uVar7 >> 0x10) == 0)) {
        local_4 = 0x10;
        local_6 = 0xe;
        do {
          puVar3 = FUN_1010_0000(&local_a,*(undefined2 *)
                                           ((int)*(undefined4 *)param_1 + local_6 + -10),1);
          uVar7 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x38);
          *(undefined4 *)((int)uVar7 + local_4 + -0xc) = *puVar3;
          iVar1 = *param_1;
          iVar2 = ((int *)param_1)[1];
          uVar7 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x38);
          uVar5 = (undefined2)((ulong)uVar7 >> 0x10);
          iVar4 = (int)uVar7 + local_4;
          *(undefined4 *)(iVar4 + -8) = *(undefined4 *)(iVar1 + local_6 + -8);
          *(undefined4 *)(iVar4 + -4) = *(undefined4 *)(iVar1 + local_6 + -4);
          local_4 = local_4 + 0x10;
          local_6 = local_6 + 0xe;
        } while (local_6 < 0x71);
      }
    }
    iVar4 = 0x10;
    do {
      uVar7 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x38);
      *(undefined4 *)(iVar4 + (int)uVar7 + -0x10) = 0;
      iVar4 = iVar4 + 0x10;
    } while (iVar4 < 0x81);
  }
  return;
}


