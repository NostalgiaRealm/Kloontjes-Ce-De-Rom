
/* ==== FUN_1038_0092 @ 1038:0092 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_0092(char param_1, int param_2)
 * body: 1038:0092-1038:011e
 */

uint __stdcall16far FUN_1038_0092(char param_1,int param_2)

{
  int *piVar1;
  uint in_AX;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_a;
  
  local_a = (undefined4 *)CONCAT22(DAT_1628_1fba,(undefined4 *)0x4660);
  if ((*(byte *)((int)*(undefined4 *)0x4660 + 0x546a) & 1) != 0) {
    return in_AX & 0xff00;
  }
  if (param_1 != '\0') {
    if (param_2 != 6) {
      if (((param_2 + -6 < 9) || (SBORROW2(param_2 + -6,9))) || (1 < param_2 + -0xf))
      goto LAB_1038_00d6;
    }
    FUN_1610_1ff8(param_2);
  }
LAB_1038_00d6:
  uVar3 = (undefined2)((ulong)*local_a >> 0x10);
  iVar2 = (int)*local_a;
  piVar1 = (int *)*(int *)(iVar2 + 0x552e);
  iVar2 = *(int *)(iVar2 + 0x5530);
  if ((iVar2 != 0 || piVar1 != (int *)0x0) &&
     ((*(char *)((int)DAT_1628_2592 + 0x4f) == '\0' || (param_2 != 2)))) {
    uVar3 = FUN_1610_1e9c(0,param_2,(int *)CONCAT22(iVar2,piVar1));
    if ((char)uVar3 != '\0') {
      return CONCAT11((char)((uint)uVar3 >> 8),1);
    }
  }
  uVar3 = FUN_1038_0000(param_2);
  return uVar3;
}


