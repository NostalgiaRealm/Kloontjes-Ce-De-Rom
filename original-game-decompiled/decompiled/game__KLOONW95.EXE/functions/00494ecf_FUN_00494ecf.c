
/* ==== FUN_00494ecf @ 00494ecf ==== 
 * signature: undefined __stdcall FUN_00494ecf(void)
 * body: 00494ecf-00494feb
 */

void FUN_00494ecf(void)

{
  ushort *puVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = DAT_0052e60a;
  if ((*(char *)(DAT_0052d490 + 0x7ed) == '\0') && (*(char *)(DAT_0052d490 + 0x7ee) == '\0')) {
    if (DAT_0052e5ee != 0) {
      FUN_004ead95();
    }
    FUN_00431cf2(0x10,&DAT_00531902,DAT_0052e60a);
    FUN_0044e1b1(7,(uint *)(int)*(short *)(DAT_0052d490 + 0x804));
    FUN_004f337d();
    if (*(char *)(iVar2 + 0x5f2b) == '\0') {
      puVar1 = (ushort *)(iVar2 + 0x5f20);
      if ((*puVar1 & 0x100) == 0) {
        if ((*puVar1 & 2) == 0) {
          puVar5 = (undefined4 *)(iVar2 + 0xfa8);
          puVar6 = (undefined4 *)(iVar2 + 0x1f38);
          for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
        }
        puVar5 = (undefined4 *)(iVar2 + 0x18);
        puVar6 = (undefined4 *)(iVar2 + 0xfa8);
        for (iVar4 = 0x2f4; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      *(byte *)puVar1 = *(byte *)puVar1 & 0xfc;
    }
    FUN_00494e7a();
    bVar3 = FUN_004fdf01((int)DAT_0053180e);
    if (CONCAT31(extraout_var,bVar3) != 0) {
      FUN_004dc5bc(&local_10);
      FUN_004debdf(DAT_0053180e);
      local_c = *(undefined4 *)(**(int **)(DAT_0053180e + 0x7a) + 2);
      local_8 = *(undefined4 *)(**(int **)(DAT_0053180e + 0x7a) + 6);
      FUN_004dc5cc((short *)&local_c);
      FUN_004dc5cc((short *)&local_8);
      FUN_00433792(&local_c);
      FUN_004feb96((short *)&local_c);
      FUN_004debdf(local_10);
    }
  }
  return;
}


