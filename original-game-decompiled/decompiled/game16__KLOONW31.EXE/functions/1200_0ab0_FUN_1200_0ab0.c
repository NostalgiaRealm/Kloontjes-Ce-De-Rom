
/* ==== FUN_1200_0ab0 @ 1200:0ab0 ==== 
 * signature: undefined __stdcall16near FUN_1200_0ab0(void)
 * body: 1200:0ab0-1200:0ac3
 */

void FUN_1200_0ab0(void)

{
  int iVar1;
  undefined2 in_AX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  switch(in_AX) {
  case 1:
    iVar1 = FUN_1200_0831(*(int *)(unaff_BP + -4),*(uint *)(unaff_BP + -4),*(int *)(unaff_BP + 10),
                          *(int *)(unaff_BP + 0xc));
    *(int *)(unaff_BP + -0x10) = iVar1;
    switchD_1200:0abf::default();
    return;
  case 2:
    iVar1 = FUN_1200_0831(*(int *)(unaff_BP + -4) + 3,*(int *)(unaff_BP + -4) + 3,
                          *(int *)(unaff_BP + 10),*(int *)(unaff_BP + 0xc));
    *(int *)(unaff_BP + -0x10) = iVar1;
    switchD_1200:0abf::default();
    return;
  case 3:
    iVar1 = FUN_1200_0831(*(int *)(unaff_BP + -4) + 1,*(uint *)(unaff_BP + -4),
                          *(int *)(unaff_BP + 10),*(int *)(unaff_BP + 0xc));
    *(int *)(unaff_BP + -0x10) = iVar1;
    switchD_1200:0abf::default();
    return;
  case 4:
    iVar1 = FUN_1200_0831(*(int *)(unaff_BP + -4) + 2,*(uint *)(unaff_BP + -4),
                          *(int *)(unaff_BP + 10),*(int *)(unaff_BP + 0xc));
    *(int *)(unaff_BP + -0x10) = iVar1;
    switchD_1200:0abf::default();
    return;
  case 5:
    iVar1 = FUN_1200_0831(*(int *)(unaff_BP + -4) + 3,*(uint *)(unaff_BP + -4),
                          *(int *)(unaff_BP + 10),*(int *)(unaff_BP + 0xc));
    *(int *)(unaff_BP + -0x10) = iVar1;
    switchD_1200:0abf::default();
    return;
  case 6:
    *(undefined2 *)(unaff_BP + -0x10) = 0;
    switchD_1200:0abf::default();
    return;
  default:
    switchD_1200:0abf::default();
    return;
  }
}


