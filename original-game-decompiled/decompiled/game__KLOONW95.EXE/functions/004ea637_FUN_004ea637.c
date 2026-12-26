
/* ==== FUN_004ea637 @ 004ea637 ==== 
 * signature: undefined __stdcall FUN_004ea637(undefined4 param_1, short param_2, char param_3)
 * body: 004ea637-004ea692
 */

void FUN_004ea637(undefined4 param_1,short param_2,char param_3)

{
  undefined4 uVar1;
  short *psVar2;
  
  if (param_2 == 1) {
    if ((*(byte *)(DAT_0052e60a + 0x546a) & 0x10) != 0) {
      return;
    }
    psVar2 = (short *)&DAT_00535ee0;
    uVar1 = 1;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    if (DAT_0052e5e8 == '\0') {
      return;
    }
    if ((*(byte *)(DAT_0052e60a + 0x546a) & 8) != 0) {
      return;
    }
    psVar2 = (short *)&DAT_00535edc;
    uVar1 = 2;
  }
  FUN_004ea501(uVar1,param_1,psVar2,param_3);
  return;
}


