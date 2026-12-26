
/* ==== FUN_12a8_0660 @ 12a8:0660 ==== 
 * signature: int __cdecl16far FUN_12a8_0660(void)
 * body: 12a8:0660-12a8:069e;12a8:06a0-12a8:06ec;12a8:06ee-12a8:06f2
 */

int __cdecl16far FUN_12a8_0660(void)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = DAT_1628_053e;
  if ((DAT_1628_053e < 1) || (DAT_1628_053e = -1, *(int *)(iVar5 * 2 + -0xf3c) != -1)) {
    iVar5 = 2;
    piVar3 = (int *)0xf0c8;
    do {
      if (*piVar3 == -1) goto LAB_12a8_06a0;
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (piVar3 < (int *)0xf144);
  }
  else {
LAB_12a8_06a0:
    piVar6 = FUN_1080_0870(0x88);
    uVar1 = DAT_1628_1d3c;
    iVar2 = (int)((ulong)piVar6 >> 0x10);
    iVar4 = iVar5 * 4;
    *(undefined2 *)(iVar4 + -0xdbc) = (int *)piVar6;
    *(int *)(iVar4 + -0xdba) = iVar2;
    if (iVar2 != 0 || *(int *)(iVar4 + -0xdbc) != 0) {
      *(undefined2 *)(iVar5 * 2 + -0xf3c) = 0;
      *(undefined4 *)(iVar5 * 4 + -0xebc) = 0xffffffff;
      return iVar5;
    }
  }
  return -1;
}


