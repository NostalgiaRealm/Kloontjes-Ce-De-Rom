
/* ==== FUN_004a22cb @ 004a22cb ==== 
 * signature: uint __stdcall FUN_004a22cb(int param_1, char param_2, char param_3)
 * body: 004a22cb-004a2302
 */

uint FUN_004a22cb(int param_1,char param_2,char param_3)

{
  short sVar1;
  undefined4 in_EAX;
  uint uVar2;
  
  if (param_2 == '\0') {
    sVar1 = (0x1e - *(char *)(param_1 + 4)) * 10;
  }
  else {
    sVar1 = *(short *)(param_1 + 8);
  }
  uVar2 = CONCAT22((short)((uint)in_EAX >> 0x10),sVar1);
  if (param_3 != '\0') {
    uVar2 = (int)sVar1 / 2;
  }
  return uVar2;
}


