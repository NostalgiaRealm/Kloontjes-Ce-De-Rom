
/* ==== FUN_00480000 @ 00480000 ==== 
 * signature: undefined __stdcall FUN_00480000(void)
 * body: 00480000-004800c1
 */

void FUN_00480000(void)

{
  undefined4 uVar1;
  char cVar2;
  uint in_EAX;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_EBP;
  int unaff_ESI;
  uint unaff_EDI;
  
  *(char *)(unaff_ESI + -0x77) = *(char *)(unaff_ESI + -0x77) + '\x01';
  puVar3 = (undefined4 *)(in_EAX | 0x534a52);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00481708(0x32);
  }
  else {
    uVar1 = puVar3[1];
    *(undefined4 *)(unaff_EBP + -0xc) = *puVar3;
    *(undefined4 *)(unaff_EBP + -8) = uVar1;
    FUN_0048262f((int *)(unaff_EBP + -0xc));
    uVar1 = *(undefined4 *)(unaff_EBP + -8);
    puVar3 = (undefined4 *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    *puVar3 = *(undefined4 *)(unaff_EBP + -0xc);
    puVar3[1] = uVar1;
    uVar4 = FUN_00481d05((short)unaff_ESI,unaff_EDI);
    DAT_00534a2e = (short)uVar4;
    if ((*(int *)(unaff_EBP + -0xc) == 6) &&
       (cVar2 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + -8) + 4))
                          (*(undefined4 **)(unaff_EBP + -8),
                           CONCAT22((short)((uint)(DAT_00534a2e * 0xe) >> 0x10),
                                    *(undefined2 *)(DAT_00534a2e * 0xe + 0x18 + *DAT_005349aa))),
       cVar2 != '\0')) {
      return;
    }
    (**(code **)(DAT_00534a2e * 0xe + 0x14 + *DAT_005349aa))();
  }
  return;
}


