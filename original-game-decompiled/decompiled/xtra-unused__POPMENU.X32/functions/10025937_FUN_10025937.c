
/* ==== FUN_10025937 @ 10025937 ==== 
 * signature: undefined __stdcall FUN_10025937(void)
 * body: 10025937-10025a66;10025a8b-10025b27
 */

void FUN_10025937(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x3c) = *(int *)(unaff_EBP + -0x3c) + 1;
  if (*(uint *)(unaff_EBP + -0x38) <= *(uint *)(unaff_EBP + -0x3c)) {
    FUN_1000de5c(*(int *)(*(int *)(unaff_EBP + -0x15c) + 4));
    if (*(int *)(unaff_EBP + -0x150) == 0) {
      uVar2 = (**(code **)(**(int **)(unaff_EBP + -0x15c) + 4))
                        (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + -0x34),
                         unaff_EBP + -0x1c,*(uint *)(unaff_EBP + -0x20) & 0xffff,unaff_EBP + -0x30,
                         **(undefined4 **)(unaff_EBP + 0x1c),*(undefined4 *)(unaff_EBP + 0x18),
                         *(undefined4 *)(unaff_EBP + 0x20));
      *(undefined4 *)(unaff_EBP + -0x150) = uVar2;
      FUN_10025eec(unaff_EBP + -0x30,unaff_EBP + -0x1c);
    }
    FUN_10025bf6();
    return;
  }
  iVar1 = FUN_10016b00((byte *)(unaff_EBP + -0x148),
                       (byte *)(*(int *)(unaff_EBP + -0x3c) * 0x11c + *(int *)(unaff_EBP + -0x14c) +
                               4),0);
  if (iVar1 != 0) {
    if ((*(int *)(*(int *)(unaff_EBP + -0x14c) + 0x108 + *(int *)(unaff_EBP + -0x3c) * 0x11c) !=
         **(int **)(unaff_EBP + 0x1c)) &&
       (*(int *)(*(int *)(unaff_EBP + -0x14c) + 0x108 + *(int *)(unaff_EBP + -0x3c) * 0x11c) != 1))
    {
      *(undefined4 *)(unaff_EBP + -0x150) = 0x800407df;
      FUN_10025b28();
      return;
    }
    if ((uint)*(ushort *)
               (*(int *)(unaff_EBP + -0x14c) + 0x104 + *(int *)(unaff_EBP + -0x3c) * 0x11c) !=
        (*(uint *)(unaff_EBP + -0x20) & 0xffff)) {
      *(uint *)(unaff_EBP + -0x160) =
           *(ushort *)(*(int *)(unaff_EBP + -0x14c) + 0x104 + *(int *)(unaff_EBP + -0x3c) * 0x11c) +
           1;
      FUN_10025909();
      return;
    }
    *(undefined4 *)(unaff_EBP + -0x150) = 0;
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
    while (*(int *)(unaff_EBP + -0x44) < (int)(*(uint *)(unaff_EBP + -0x20) & 0xffff)) {
      (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x28))
                (**(undefined4 **)(unaff_EBP + 8),
                 *(int *)(unaff_EBP + -0x44) * 8 + *(int *)(unaff_EBP + -0x40),unaff_EBP + -0x48);
      if (*(int *)(*(int *)(unaff_EBP + -0x44) * 4 + *(int *)(unaff_EBP + -0x3c) * 0x11c + 0x10c +
                  *(int *)(unaff_EBP + -0x14c)) != *(int *)(unaff_EBP + -0x48)) {
        *(undefined4 *)(unaff_EBP + -0x164) =
             *(undefined4 *)
              (*(int *)(unaff_EBP + -0x44) * 4 + *(int *)(unaff_EBP + -0x3c) * 0x11c + 0x10c +
              *(int *)(unaff_EBP + -0x14c));
        *(int *)(unaff_EBP + -0x164) = *(int *)(unaff_EBP + -0x164) + -1;
        switch(*(undefined4 *)(unaff_EBP + -0x164)) {
        case 0:
          *(undefined4 *)(unaff_EBP + -0x150) = 0x800407d9;
          break;
        case 1:
          *(undefined4 *)(unaff_EBP + -0x150) = 0x800407da;
          break;
        case 2:
          *(undefined4 *)(unaff_EBP + -0x150) = 0x800407dc;
          break;
        default:
          *(undefined4 *)(unaff_EBP + -0x150) = 0x800407ef;
          break;
        case 5:
          *(undefined4 *)(unaff_EBP + -0x150) = 0x800407db;
          break;
        case 7:
          *(undefined4 *)(unaff_EBP + -0x150) = 0x800407dd;
          break;
        case 8:
          *(undefined4 *)(unaff_EBP + -0x150) = 0x800407de;
        }
      }
      *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + -0x44) + 1;
    }
    if (*(int *)(unaff_EBP + -0x150) == 0) {
      FUN_10025e60(*(undefined4 **)(unaff_EBP + 8),*(uint *)(unaff_EBP + -0x20) & 0xffff,
                   *(int *)(unaff_EBP + -0x40),
                   *(int *)(unaff_EBP + -0x3c) * 0x11c + *(int *)(unaff_EBP + -0x14c) + 0x10c,
                   unaff_EBP + -0x1c);
      FUN_10016527(unaff_EBP + -0x30,
                   *(int *)(unaff_EBP + -0x3c) * 0x11c + *(int *)(unaff_EBP + -0x14c) + 0x10c,0x10,0
                  );
      *(undefined4 *)(unaff_EBP + -0x34) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x14c) + *(int *)(unaff_EBP + -0x3c) * 0x11c);
      FUN_10025b28();
      return;
    }
  }
  FUN_100257c2();
  return;
}


