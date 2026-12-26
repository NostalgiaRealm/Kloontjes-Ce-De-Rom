
/* ==== FUN_10028d76 @ 10028d76 ==== 
 * signature: undefined FUN_10028d76(void)
 * body: 10028d76-10028e48;10028eae-10028eb2
 */

void FUN_10028d76(void)

{
  short sVar1;
  int unaff_EBP;
  
  while ((*(uint *)(unaff_EBP + -4) < *(uint *)(*(int *)(unaff_EBP + 8) + 0x10) &&
         (*(int *)(unaff_EBP + -8) != 0))) {
    *(int *)(unaff_EBP + -0x14) =
         (int)*(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x18) + *(int *)(unaff_EBP + -4));
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + -0xd;
    switch(*(undefined4 *)(unaff_EBP + -0x14)) {
    case 0:
    case 0x2e:
    case 0x2f:
      sVar1 = FUN_10009d60();
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + (int)sVar1;
      break;
    default:
      *(undefined4 *)(unaff_EBP + -0xc) = 1;
      *(undefined4 *)(unaff_EBP + -8) = 0;
      **(undefined4 **)(unaff_EBP + 0xc) = *(undefined4 *)(unaff_EBP + -4);
      break;
    case 0x4e:
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xc) = *(undefined4 *)(unaff_EBP + -4);
      *(undefined4 *)(unaff_EBP + -0xc) = 0;
      *(undefined4 *)(unaff_EBP + -8) = 0;
      break;
    case 0x50:
      sVar1 = FUN_10009d60();
      *(int *)(*(int *)(unaff_EBP + 8) + 0xc) = (int)sVar1 + *(int *)(unaff_EBP + -4);
      *(undefined4 *)(unaff_EBP + -0xc) = 0;
      *(undefined4 *)(unaff_EBP + -8) = 0;
    }
  }
  FUN_10028ec0();
  return;
}


