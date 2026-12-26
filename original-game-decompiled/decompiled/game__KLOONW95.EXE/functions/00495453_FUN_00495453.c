
/* ==== FUN_00495453 @ 00495453 ==== 
 * signature: uint __stdcall FUN_00495453(short param_1)
 * body: 00495453-0049550b
 */

uint FUN_00495453(short param_1)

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
    if (param_1 == 0) {
      *(undefined1 *)(DAT_0052e60a + 0xfc6) = 0;
      *(undefined2 *)(DAT_0052e60a + 0xfc4) = 0;
    }
    else {
      *(undefined1 *)(DAT_0052e60a + 0xfc6) = 0xf6;
      *(short *)(DAT_0052e60a + 0xfc4) = param_1;
    }
    if (*(int *)(DAT_0052e60a + 0xfc0) == 0) {
      sVar1 = FUN_0043a125(*(uint **)(DAT_0052e60a + 0xc),(char *)(DAT_0052e60a + 0xfc0),
                           (char *)(DAT_0052e60a + 0x1f50),uVar2,1,
                           (int)*(short *)(DAT_0052e60a + 0x5f1c) +
                           (int)*(short *)(DAT_0052e60a + 0x5f1a));
      uVar3 = CONCAT22(extraout_var_00,sVar1);
    }
    else {
      sVar1 = FUN_00439b73(DAT_0052e60a,1);
      uVar3 = CONCAT22(extraout_var,sVar1);
    }
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2;
}


