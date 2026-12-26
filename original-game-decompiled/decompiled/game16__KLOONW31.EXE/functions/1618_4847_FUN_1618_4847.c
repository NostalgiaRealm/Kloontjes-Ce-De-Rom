
/* ==== FUN_1618_4847 @ 1618:4847 ==== 
 * signature: undefined FUN_1618_4847(void)
 * body: 1618:4847-1618:4879
 */

undefined2 FUN_1618_4847(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int in_AX;
  int iVar3;
  int in_DX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if ((in_AX == 1) && (in_DX == 0)) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
    iVar3 = (int)*(undefined4 *)(unaff_BP + 6);
    FUN_1080_0e36((char *)(unaff_BP + -0x108),unaff_SS,(undefined2 *)*(undefined2 *)(iVar3 + 4),
                  *(undefined2 *)(iVar3 + 6));
    iVar3 = FUN_1520_0000((byte *)CONCAT22(unaff_SS,(byte *)(unaff_BP + -0x108)));
    *(int *)(unaff_BP + -0x10a) = iVar3;
  }
  else if ((in_AX == 4) && (in_DX == 0)) {
    *(undefined2 *)(unaff_BP + -0x10a) = *(undefined2 *)((int)*(undefined4 *)(unaff_BP + 6) + 4);
  }
  else if ((in_AX == 9) && (in_DX == 0)) {
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    uVar2 = FUN_1008_0638();
    *(undefined2 *)(unaff_BP + -0x10a) = uVar2;
  }
  else {
    *(undefined2 *)(unaff_BP + -0x10a) = 0;
  }
  if ((*(int *)(unaff_BP + -0x10a) < 0) ||
     (iVar3 = FUN_10a0_09c0(), iVar3 < *(int *)(unaff_BP + -0x10a))) {
    FUN_14f0_010a();
    *(undefined2 *)(unaff_BP + -0x10a) = 0;
  }
  return *(undefined2 *)(unaff_BP + -0x10a);
}


