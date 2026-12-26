
/* ==== FUN_00435ba5 @ 00435ba5 ==== 
 * signature: ushort __stdcall FUN_00435ba5(void)
 * body: 00435ba5-00435c23
 */

ushort FUN_00435ba5(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  short local_1c [4];
  undefined8 local_14;
  undefined4 local_c;
  
  uVar5 = 0;
  bVar4 = 0;
  piVar1 = (int *)FUN_004292f7();
  iVar2 = FUN_00429307(piVar1);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    local_14 = FUN_004352ed();
    local_c = (undefined4)local_14;
    while (piVar1 != (int *)0x0) {
      if (DAT_00531796 == piVar1) {
LAB_00435bfe:
        uVar5 = uVar5 | 1 << (bVar4 & 0x1f);
      }
      else {
        uVar3 = FUN_004de7d0((short *)&local_14,(short *)(*piVar1 + 0x22),local_1c);
        if ((char)uVar3 != '\0') goto LAB_00435bfe;
      }
      bVar4 = bVar4 + 1;
      piVar1 = (int *)FUN_00429307(piVar1);
    }
  }
  return uVar5;
}


