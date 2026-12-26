
/* ==== FUN_00433b5e @ 00433b5e ==== 
 * signature: undefined __stdcall FUN_00433b5e(int param_1, short param_2)
 * body: 00433b5e-00433bcb
 */

/* WARNING: Removing unreachable block (ram,0x00433bbb) */

void FUN_00433b5e(int param_1,short param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  
  cVar1 = '\0';
  uVar4 = 0;
  do {
    uVar3 = FUN_00458410();
    if ((int)uVar4 < (int)uVar3) {
      cVar1 = FUN_004a2c8c(param_1);
      DAT_0052d478 = DAT_0052d478 + 1;
      FUN_00433b4c(DAT_0052d478);
      uVar4 = uVar3;
    }
    if (cVar1 != '\0') {
      return;
    }
    if (0 < (short)(0x1e - param_2)) {
      FUN_00433a26((int)(short)(0x1e - param_2),0,0);
    }
    sVar2 = FUN_0043383d();
  } while (sVar2 == 0);
  FUN_004a2e3d(param_1);
  return;
}


