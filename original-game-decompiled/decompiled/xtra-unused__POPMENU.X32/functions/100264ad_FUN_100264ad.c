
/* ==== FUN_100264ad @ 100264ad ==== 
 * signature: undefined FUN_100264ad(void)
 * body: 100264ad-10026564;1002657d-100265df
 */

void FUN_100264ad(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + 8);
  if (*(int *)(unaff_EBP + -8) < 0xf) {
    if (*(int *)(unaff_EBP + -8) == 0xe) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffe0be;
      FUN_100265e0();
      return;
    }
    switch(*(undefined4 *)(unaff_EBP + -8)) {
    case 0:
      *(undefined4 *)(unaff_EBP + -4) = 0;
      FUN_100265e0();
      return;
    case 1:
      *(undefined4 *)(unaff_EBP + -4) = 0xffffde58;
      FUN_100265e0();
      return;
    case 2:
    case 3:
switchD_1002655e_caseD_2:
      *(undefined4 *)(unaff_EBP + -4) = 0xffffdfe3;
      FUN_100265e0();
      return;
    case 4:
      *(undefined4 *)(unaff_EBP + -4) = 0xffffdfdf;
      FUN_100265e0();
      return;
    case 5:
      *(undefined4 *)(unaff_EBP + -4) = 0xffffdfe0;
      FUN_100265e0();
      return;
    }
  }
  else if (*(int *)(unaff_EBP + -8) < 0x71) {
    if (*(int *)(unaff_EBP + -8) == 0x70) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffdfe1;
      FUN_100265e0();
      return;
    }
    if (*(int *)(unaff_EBP + -8) == 0x50) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffdfdd;
      FUN_100265e0();
      return;
    }
  }
  else if (*(int *)(unaff_EBP + -8) < 0xcf) {
    if ((*(int *)(unaff_EBP + -8) == 0xce) || (*(int *)(unaff_EBP + -8) == 0xa1))
    goto switchD_1002655e_caseD_2;
  }
  else if ((*(int *)(unaff_EBP + -8) == 0x3ee) || (*(int *)(unaff_EBP + -8) == 0x570)) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffdfde;
    FUN_100265e0();
    return;
  }
  *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(unaff_EBP + 8);
  if (0 < *(int *)(unaff_EBP + -4)) {
    *(int *)(unaff_EBP + -4) = -*(int *)(unaff_EBP + -4);
  }
  FUN_100265e0();
  return;
}


