
/* ==== FUN_004f4a5f @ 004f4a5f ==== 
 * signature: undefined4 __stdcall FUN_004f4a5f(undefined4 param_1, char param_2)
 * body: 004f4a5f-004f4ad3
 */

uint FUN_004f4a5f(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((*(byte *)(DAT_0052e60a + 0x546a) & 1) == 0) {
    if ((param_2 != '\0') &&
       (((short)param_1 == 6 || ((0xe < (short)param_1 && ((short)param_1 < 0x11)))))) {
      FUN_004f46e0(param_1);
    }
    if ((*(int **)(DAT_0052e60a + 0x552e) != (int *)0x0) &&
       ((*(char *)(DAT_0052d490 + 0x4f) == '\0' || ((short)param_1 != 2)))) {
      uVar1 = FUN_004f45b9(*(int **)(DAT_0052e60a + 0x552e),(short)param_1,0);
      if ((char)uVar1 != '\0') {
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
    }
    uVar2 = FUN_004f3ffb((short)param_1);
  }
  else {
    uVar2 = DAT_0052e60a & 0xffffff00;
  }
  return uVar2;
}


