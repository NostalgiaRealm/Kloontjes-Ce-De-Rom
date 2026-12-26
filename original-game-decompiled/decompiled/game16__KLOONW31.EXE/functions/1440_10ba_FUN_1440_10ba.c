
/* ==== FUN_1440_10ba @ 1440:10ba ==== 
 * signature: undefined2 __stdcall16far FUN_1440_10ba(undefined4 * param_1, undefined2 param_2)
 * body: 1440:10ba-1440:1148;1440:114a-1440:115f
 */

undefined2 __stdcall16far FUN_1440_10ba(undefined4 *param_1,undefined2 param_2)

{
  bool bVar1;
  uint in_AX;
  undefined1 extraout_AH;
  int in_DX;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if ((*(char *)((int)*param_1 + 6) != '\0') && (*(char *)((int)*param_1 + 0x5a) != '\0')) {
    in_AX = FUN_1010_0052(*(undefined4 *)((int)*param_1 + 2));
    if (in_DX != 0 || in_AX != 0) {
      bVar1 = FUN_1050_1830(4,*(ulong *)(in_AX + 0x20));
      in_AX = CONCAT11(extraout_AH,bVar1);
      if (bVar1) goto LAB_1440_1141;
    }
  }
  if (*(int *)((int)*param_1 + 0x14) < 0) {
    if (0 < *(long *)((int)*param_1 + 0x4e)) goto LAB_1440_1158;
  }
  else {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    uVar5 = FUN_15d8_4ba8((int)*(undefined4 *)(iVar3 + 0x36),
                          (int)((ulong)*(undefined4 *)(iVar3 + 0x36) >> 0x10),param_1,param_2);
    iVar2 = (int)((ulong)uVar5 >> 0x10);
    in_AX = (uint)uVar5;
    if ((*(int *)(iVar3 + 0x50) < iVar2) ||
       ((*(int *)(iVar3 + 0x50) <= iVar2 && (*(uint *)(iVar3 + 0x4e) < in_AX)))) {
LAB_1440_1158:
      return in_AX & 0xff00;
    }
  }
LAB_1440_1141:
  return CONCAT11((char)(in_AX >> 8),1);
}


