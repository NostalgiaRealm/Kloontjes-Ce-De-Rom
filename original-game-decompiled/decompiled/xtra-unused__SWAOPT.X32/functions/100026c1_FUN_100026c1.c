
/* ==== FUN_100026c1 @ 100026c1 ==== 
 * signature: undefined FUN_100026c1(void)
 * body: 100026c1-10002753
 */

undefined4 FUN_100026c1(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  LPSTR pCVar4;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x1d8) = 0;
  *(undefined ***)(unaff_EBP + -0x1dc) = &PTR_FUN_10014028;
  puVar3 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar3)(puVar3,&DAT_10014230,unaff_EBP + -0x1d8);
  if (*(int *)(unaff_EBP + -0x1d8) == 0) {
    FUN_10004640((void *)(unaff_EBP + -0x67c),s_Interface_Missing__10018030,(char *)0x0,0,0x80040014
                );
    __CxxThrowException_8(unaff_EBP + -0x67c,&DAT_10016128);
  }
  *(undefined1 *)(unaff_EBP + -4) = 0x32;
  piVar1 = *(int **)(unaff_EBP + -0x1d8);
  iVar2 = *piVar1;
  pCVar4 = FUN_10001000(*(int **)(**(int **)(unaff_EBP + -0x18) + 8),0x10,
                        (LPSTR)(unaff_EBP + -0x4f0),0xff);
  (**(code **)(iVar2 + 0xc))(piVar1,pCVar4);
  *(undefined1 *)(unaff_EBP + -4) = 0x31;
  FUN_10002754();
  return 0x10002336;
}


