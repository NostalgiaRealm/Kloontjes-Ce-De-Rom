
/* ==== FUN_1028_0632 @ 1028:0632 ==== 
 * signature: ulong * __stdcall16far FUN_1028_0632(int param_1, long param_2)
 * body: 1028:0632-1028:0668;1028:066a-1028:06f2
 */

ulong * __stdcall16far FUN_1028_0632(int param_1,long param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  ulong *puVar4;
  
  uVar1 = 0;
  if (param_1 == 0) {
    param_1 = FUN_15d0_a4f8();
  }
  if (((int)param_2 == -1) && (param_2 < 0x10000)) {
    if (param_2._2_2_ == 0) {
      puVar4 = FUN_1608_43f6(param_1);
    }
    else {
      puVar4 = (ulong *)0x0;
      if (param_2 < 0) {
        puVar4 = FUN_1608_26f2(param_2,param_1);
      }
    }
  }
  else {
    puVar4 = (ulong *)0x0;
    if (0 < (int)param_2) {
      uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar2 = (int)*(undefined4 *)*DAT_1628_2592;
      puVar4 = (ulong *)0x0;
      if (((((int)param_2 <= *(int *)(iVar2 + 8)) && (puVar4 = (ulong *)0x0, 0xffff < param_2)) &&
          (puVar4 = (ulong *)0x0,
          param_2._2_2_ <=
          *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_2 * 0x18 + iVar2 + 8) * 0x168 + 0xe)))
         && ((uVar3 = FUN_10c0_0000(param_2), puVar4 = (ulong *)0x0, (char)uVar3 != '\0' &&
             (iVar2 = FUN_1010_0052(param_2), puVar4 = (ulong *)0x0,
             *(char *)(iVar2 + 0xe) == '\x04')))) {
        puVar4 = (ulong *)CONCAT22(*(undefined2 *)(iVar2 + 0x16),
                                   (ulong *)*(undefined2 *)(iVar2 + 0x14));
      }
    }
  }
  return puVar4;
}


