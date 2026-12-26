
/* ==== FUN_10008f77 @ 10008f77 ==== 
 * signature: undefined4 __stdcall FUN_10008f77(int * param_1)
 * body: 10008f77-10009120
 */

undefined4 FUN_10008f77(int *param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d1c0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  bVar2 = false;
  iVar3 = FUN_1000a0ec();
  if (iVar3 == 0) {
    uVar4 = FUN_100091b1();
    return uVar4;
  }
  iVar3 = param_1[1];
  local_8 = 0;
  psVar5 = (short *)(**(code **)(**(int **)(iVar3 + 0x18) + 0x20))
                              (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x2c));
  if (psVar5 == (short *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  sVar1 = *psVar5;
  (**(code **)(**(int **)(iVar3 + 0x18) + 0x24))
            (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x2c));
  if (sVar1 == 0) {
    iVar6 = (**(code **)(*param_1 + 0xc))(param_1);
    if (iVar6 != 0) {
      FUN_10009fc0(iVar6,0);
    }
    bVar2 = true;
  }
  iVar6 = (**(code **)(**(int **)(iVar3 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x2c));
  if (iVar6 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_100077e0(iVar3 + 0x18,iVar6,0,0,0,0);
  (**(code **)(**(int **)(iVar3 + 0x18) + 0x24))
            (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x2c));
  if ((sVar1 == 0) && (bVar2)) {
    (**(code **)(*param_1 + 0x1c))(param_1);
  }
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar4 = FUN_100091b1();
  return uVar4;
}


