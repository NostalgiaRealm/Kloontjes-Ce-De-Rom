
/* ==== FUN_004a418a @ 004a418a ==== 
 * signature: undefined __stdcall FUN_004a418a(int param_1, uint param_2)
 * body: 004a418a-004a4250
 */

void FUN_004a418a(int param_1,uint param_2)

{
  int iVar1;
  
  if (DAT_0052e600 == 0) {
    if ((param_1 == -4) && (*(char *)(DAT_0052d490 + 0x4a) == '\0')) {
      DAT_005299f0 = 1;
      DAT_005299f4 = param_2;
    }
    else {
      iVar1 = FUN_004a4165(param_1);
      FUN_004f8a54((uint *)&DAT_00531826,(char)param_2,(ushort)(param_2 >> 8) & 0x7f,
                   (char)(param_2 >> 0x10),(short)((param_2 & 0x8000) >> 0xf));
      if ((DAT_00531804 != '\0') &&
         ((DAT_00531803 == '\0' && (*(char *)(DAT_0053180e + 0x6e) == '\0')))) {
        FUN_005007e1(0);
        FUN_0040cf4f();
        FUN_004feadc(DAT_0053180e);
        FUN_004feb96((short *)(DAT_0053180e + 0x10));
      }
      if (iVar1 == -1) {
        FUN_004a375f(param_2);
      }
    }
  }
  return;
}


