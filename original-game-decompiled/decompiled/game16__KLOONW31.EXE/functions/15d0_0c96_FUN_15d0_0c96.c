
/* ==== FUN_15d0_0c96 @ 15d0:0c96 ==== 
 * signature: uint __stdcall16far FUN_15d0_0c96(long param_1)
 * body: 15d0:0c96-15d0:0d85
 */

uint __stdcall16far FUN_15d0_0c96(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)param_1;
  iVar4 = (int)((ulong)param_1 >> 0x10);
  FUN_15d0_208e(-1,iVar3,iVar4);
  uVar1 = *(undefined4 *)(iVar3 + 0xe);
  FUN_15d0_1798(param_1);
  FUN_15d0_0248(iVar3,iVar4);
  if ((*(char *)(iVar3 + 0x83) != '\0') && (*(long *)(iVar3 + 0x74) == 0)) {
    uVar2 = FUN_11c0_028a(uVar1);
    if (uVar2 != 0) goto LAB_15d0_0d70;
    *(undefined1 *)(iVar3 + 0x83) = 0;
  }
  uVar2 = FUN_15d0_02a8(iVar3,iVar4);
  if (uVar2 == 0) {
    if (param_1 != 0) {
      if ((*(long *)(iVar3 + 8) == 0x4647444d) || (*(long *)(iVar3 + 8) == 0x46474443)) {
        FUN_15c8_bf6e(iVar3,iVar4);
        FUN_15c8_bf68();
        FUN_1608_122e((long *)(iVar3 + 0x98),iVar4,(int *)CONCAT22(iVar4,(int *)(iVar3 + 0x96)));
        if (*(long *)(iVar3 + 0x9c) != 0) {
          FUN_1058_0774((long *)*(undefined4 *)(iVar3 + 0x9c));
        }
      }
    }
    FUN_15d0_039a(iVar3,iVar4);
  }
LAB_15d0_0d70:
  *(uint *)(iVar3 + 0x80) = uVar2;
  FUN_15d0_027e(iVar3,iVar4);
  return uVar2;
}


