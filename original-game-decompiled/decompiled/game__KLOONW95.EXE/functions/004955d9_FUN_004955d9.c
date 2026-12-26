
/* ==== FUN_004955d9 @ 004955d9 ==== 
 * signature: uint __stdcall FUN_004955d9(undefined4 * param_1)
 * body: 004955d9-00495666
 */

uint FUN_004955d9(undefined4 *param_1)

{
  short sVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar3;
  
  uVar2 = DAT_00531a3e;
  if (*(char *)(DAT_0052e60a + 0x5f2b) == '\0') {
    uVar2 = DAT_00531a3e & 0xffffff00;
  }
  else {
    *(undefined4 *)(DAT_0052e60a + 0xfd8) = *param_1;
    if (*(int *)(DAT_0052e60a + 0xfdc) == 0) {
      sVar1 = FUN_0043a125(*(uint **)(DAT_0052e60a + 0xc),(char *)(DAT_0052e60a + 0xfd8),
                           (char *)(DAT_0052e60a + 0x1f68),uVar2,2,
                           (int)*(short *)(DAT_0052e60a + 0x5f1c) +
                           (int)*(short *)(DAT_0052e60a + 0x5f1a));
      uVar3 = CONCAT22(extraout_var_00,sVar1);
    }
    else {
      sVar1 = FUN_00439b73(DAT_0052e60a,2);
      uVar3 = CONCAT22(extraout_var,sVar1);
    }
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2;
}


