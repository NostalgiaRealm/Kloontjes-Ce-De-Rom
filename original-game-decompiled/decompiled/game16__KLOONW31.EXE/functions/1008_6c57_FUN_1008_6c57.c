
/* ==== FUN_1008_6c57 @ 1008:6c57 ==== 
 * signature: undefined FUN_1008_6c57(void)
 * body: 1008:6c57-1008:6cac
 */

undefined2 FUN_1008_6c57(void)

{
  uint uVar1;
  int iVar2;
  int unaff_BP;
  int unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  
  lVar3 = FUN_1008_1454(unaff_CS,(uint)*(byte *)(unaff_SI + 0xb));
  uVar1 = (uint)((int)lVar3 < 0);
  *(uint *)(unaff_BP + -0x14) = uVar1;
  if (uVar1 == 0) {
    if (*(int *)(unaff_BP + -4) == 0) goto LAB_1008_6cda;
    FUN_1008_3f7a((char *)CONCAT22(unaff_SS,(char *)(unaff_BP + -0xe)),(char *)0x16281906);
    *(int *)(unaff_BP + -0x12) = unaff_BP + -0xc;
    *(undefined2 *)(unaff_BP + -0x10) = unaff_SS;
    if (*(char *)(unaff_BP + -0xe) == '\\') {
      *(int *)(unaff_BP + -0x12) = *(int *)(unaff_BP + -0x12) + -1;
    }
    else {
      FUN_1008_6d3e(unaff_CS,(char *)CONCAT22(unaff_SS,(char *)(unaff_BP + -0xe)),(char *)0x16281908
                   );
    }
    FUN_1008_6cea(unaff_CS,*(int *)(unaff_BP + -4),
                  (byte *)CONCAT22(*(undefined2 *)(unaff_BP + -0x10),
                                   (byte *)*(undefined2 *)(unaff_BP + -0x12)),10);
    iVar2 = FUN_1008_1168();
    if (iVar2 == 0) goto LAB_1008_6cda;
  }
  unaff_DI = 0xffff;
LAB_1008_6cda:
  *(undefined1 *)(unaff_SI + 10) = 0;
  return unaff_DI;
}


