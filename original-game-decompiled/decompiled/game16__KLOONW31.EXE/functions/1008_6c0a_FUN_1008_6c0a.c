
/* ==== FUN_1008_6c0a @ 1008:6c0a ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6c0a(void)
 * body: 1008:6c0a-1008:6c56
 */

/* WARNING: This function may have set the stack pointer */

undefined2 __cdecl16far FUN_1008_6c0a(void)

{
  byte bVar1;
  int iVar2;
  int unaff_BP;
  int *unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uStack000e;
  
  if ((*(byte *)(unaff_SI + 5) & 0x83) == 0) goto LAB_1008_6cda;
  unaff_DI = FUN_1008_6aa8(unaff_SI);
  *(int *)(unaff_BP + -4) = unaff_SI[0x7a];
  FUN_1008_6d06(unaff_SI);
  bVar1 = *(byte *)((int)unaff_SI + 0xb);
  *(uint *)(unaff_BP + -0x16) = (uint)bVar1;
  if (DAT_1628_122c < (int)(uint)bVar1) {
    iVar2 = FUN_1008_0fc9(unaff_CS,*(undefined2 *)(unaff_BP + -0x16));
    if (-1 < iVar2) goto LAB_1008_6c6a;
LAB_1008_6c52:
    iVar2 = 1;
  }
  else {
    lVar3 = FUN_1008_1454(unaff_CS,(uint)*(byte *)((int)unaff_SI + 0xb));
    if ((int)lVar3 < 0) goto LAB_1008_6c52;
LAB_1008_6c6a:
    iVar2 = 0;
  }
  *(int *)(unaff_BP + -0x14) = iVar2;
  if (iVar2 == 0) {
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
    uStack000e = 0x6cd0;
    iVar2 = FUN_1008_1168();
    if (iVar2 == 0) goto LAB_1008_6cda;
  }
  unaff_DI = 0xffff;
LAB_1008_6cda:
  *(undefined1 *)(unaff_SI + 5) = 0;
  return unaff_DI;
}


