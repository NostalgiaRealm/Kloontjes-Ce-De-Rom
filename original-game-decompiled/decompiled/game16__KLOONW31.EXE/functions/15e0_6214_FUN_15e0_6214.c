
/* ==== FUN_15e0_6214 @ 15e0:6214 ==== 
 * signature: uint __stdcall16far FUN_15e0_6214(void)
 * body: 15e0:6214-15e0:62a0;15e0:62a2-15e0:62b6;15e0:62b8-15e0:62c6;15e0:62c8-15e0:62cf
 */

uint __stdcall16far FUN_15e0_6214(void)

{
  undefined2 in_AX;
  undefined1 uVar3;
  int *piVar1;
  uint uVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  long local_232 [70];
  long local_11a [69];
  undefined2 local_4;
  
  uVar3 = (undefined1)((uint)in_AX >> 8);
  iVar5 = 1;
  local_4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
  if (0 < *(int *)(iVar4 + 8)) {
    iVar6 = 0x18;
    do {
      piVar1 = (int *)(iVar4 + iVar6);
      if ((piVar1[1] != 0 || *piVar1 != 0) || (uVar3 = 0, (char)piVar1[8] != '\0')) {
        uVar2 = FUN_15e0_6100((long *)CONCAT22(unaff_SS,local_232),
                              (long *)CONCAT22(unaff_SS,local_11a),iVar5);
        if (uVar2 != 0) {
          if (DAT_1628_267c == 0) {
            DAT_1628_267c = -0x2b68;
          }
LAB_15e0_62af:
          return uVar2 & 0xff00;
        }
        uVar7 = FUN_15e0_60b0((long *)CONCAT22(unaff_SS,local_232),local_11a,
                              CONCAT22(iVar5,unaff_SS));
        uVar2 = (uint)uVar7;
        uVar3 = (undefined1)(uVar7 >> 8);
        if ((char)uVar7 == '\0') {
          if (DAT_1628_267c == 0) {
            DAT_1628_267c = -0x2b67;
          }
          goto LAB_15e0_62af;
        }
      }
      iVar6 = iVar6 + 0x18;
      iVar5 = iVar5 + 1;
      local_4 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
    } while (iVar5 <= *(int *)(iVar4 + 8));
  }
  return CONCAT11(uVar3,1);
}


