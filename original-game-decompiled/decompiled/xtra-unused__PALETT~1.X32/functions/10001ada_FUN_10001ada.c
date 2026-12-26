
/* ==== FUN_10001ada @ 10001ada ==== 
 * signature: undefined4 __stdcall FUN_10001ada(void)
 * body: 10001ada-10001e7d
 */

undefined4 FUN_10001ada(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_EBP;
  undefined2 *puVar6;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_100022fc();
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined1 *)(unaff_EBP + -0x21) = 0;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 4))(*(undefined4 *)(unaff_EBP + 0xc));
  *(undefined1 *)(unaff_EBP + -0x1c) = 0;
  puVar2 = *(undefined4 **)(unaff_EBP + 0x10);
  *(int **)(unaff_EBP + -0x20) = *(int **)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(**(int **)(unaff_EBP + 0xc) + 0x24);
  do {
    *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + *(int *)(unaff_EBP + -0x38);
    iVar4 = (**(code **)(unaff_EBP + -0x50))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x34));
    if (iVar4 != 0) {
LAB_10001e59:
      *(int *)(unaff_EBP + -0x18) = iVar4;
      break;
    }
    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x30,4,unaff_EBP + -0x54);
    if (iVar4 == 0) {
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x30);
      }
      else {
        *(uint *)(unaff_EBP + -0x48) =
             (*(uint *)(unaff_EBP + -0x30) & 0xff00 | *(int *)(unaff_EBP + -0x30) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x30) & 0xff0000 | *(uint *)(unaff_EBP + -0x30) >> 0x10) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x48);
    }
    if (iVar4 != 0) goto LAB_10001e59;
    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x2c,4,unaff_EBP + -0x58);
    if (iVar4 == 0) {
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x2c);
      }
      else {
        *(uint *)(unaff_EBP + -0x44) =
             (*(uint *)(unaff_EBP + -0x2c) & 0xff00 | *(int *)(unaff_EBP + -0x2c) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x2c) & 0xff0000 | *(uint *)(unaff_EBP + -0x2c) >> 0x10) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x44);
    }
    if ((iVar4 != 0) ||
       (iVar4 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                          (*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x34), iVar4 != 0))
    goto LAB_10001e59;
    if (*(int *)(unaff_EBP + -0x3c) == 0x46464952) {
      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x28,4,unaff_EBP + -0x5c);
      if (iVar4 == 0) {
        if (*(char *)(unaff_EBP + -0x1c) == '\0') {
          *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x28);
        }
        else {
          *(uint *)(unaff_EBP + -0x40) =
               (*(uint *)(unaff_EBP + -0x28) & 0xff00 | *(int *)(unaff_EBP + -0x28) << 0x10) << 8 |
               (*(uint *)(unaff_EBP + -0x28) & 0xff0000 | *(uint *)(unaff_EBP + -0x28) >> 0x10) >> 8
          ;
        }
        *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + -0x40);
      }
      if (iVar4 == 0) {
        if (*(int *)(unaff_EBP + -0x4c) == 0x204c4150) {
          *(undefined4 *)(unaff_EBP + -0x38) = 4;
          goto LAB_10001e45;
        }
        iVar4 = -0x7ffbff97;
      }
      goto LAB_10001e59;
    }
    if (*(int *)(unaff_EBP + -0x3c) == 0x61746164) {
      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x14,2,unaff_EBP + -0x60);
      if ((iVar4 != 0) ||
         (iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x12,2,unaff_EBP + -100
                            ), iVar4 != 0)) goto LAB_10001e59;
      uVar5 = *(undefined2 *)(unaff_EBP + -0x12);
      if (*(char *)(unaff_EBP + -0x1c) != '\0') {
        uVar5 = CONCAT11((char)uVar5,*(undefined1 *)(unaff_EBP + -0x11));
      }
      *(undefined2 *)(unaff_EBP + -0x10) = uVar5;
      uVar1 = *(ushort *)(unaff_EBP + -0x10);
      puVar2[3] = (uint)*(ushort *)(unaff_EBP + -0x10);
      if (uVar1 < 5) {
        puVar2[4] = 4;
      }
      else {
        puVar2[4] = 0x10;
        if (0x10 < *(ushort *)(unaff_EBP + -0x10)) {
          puVar2[4] = 0x100;
        }
      }
      *(undefined2 *)(puVar2 + 1) = 1;
      uVar1 = *(ushort *)(unaff_EBP + -0x10);
      *puVar2 = 2;
      if (uVar1 < 5) {
        *(undefined2 *)((int)puVar2 + 6) = 2;
      }
      else {
        uVar1 = *(ushort *)(unaff_EBP + -0x10);
        *(undefined2 *)((int)puVar2 + 6) = 4;
        if (0x10 < uVar1) {
          *(undefined2 *)((int)puVar2 + 6) = 8;
        }
      }
      *(undefined2 *)(puVar2 + 2) = 0;
      *(undefined4 *)(unaff_EBP + -0x24) = 0;
      *(undefined2 *)((int)puVar2 + 10) = 0;
      if (*(short *)(unaff_EBP + -0x10) != 0) {
        puVar6 = (undefined2 *)((int)puVar2 + 0x16);
        do {
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0xd,1,unaff_EBP + -0x68
                            );
          if (iVar4 != 0) goto LAB_10001e59;
          *puVar6 = CONCAT11(*(undefined1 *)(unaff_EBP + -0xd),*(undefined1 *)(unaff_EBP + -0xd));
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0xd,1,unaff_EBP + -0x6c
                            );
          if (iVar4 != 0) goto LAB_10001e59;
          puVar6[1] = CONCAT11(*(undefined1 *)(unaff_EBP + -0xd),*(undefined1 *)(unaff_EBP + -0xd));
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0xd,1,unaff_EBP + -0x70
                            );
          if (iVar4 != 0) goto LAB_10001e59;
          puVar6[2] = CONCAT11(*(undefined1 *)(unaff_EBP + -0xd),*(undefined1 *)(unaff_EBP + -0xd));
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0xd,1,unaff_EBP + -0x74
                            );
          if (iVar4 != 0) goto LAB_10001e59;
          *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 1;
          uVar1 = *(ushort *)(unaff_EBP + -0x10);
          puVar6[-1] = (ushort)*(byte *)(unaff_EBP + -0xd);
          puVar6 = puVar6 + 4;
        } while (*(int *)(unaff_EBP + -0x24) < (int)(uint)uVar1);
      }
      *(undefined1 *)(unaff_EBP + -0x21) = 1;
    }
LAB_10001e45:
    if ((*(byte *)(unaff_EBP + -0x38) & 1) != 0) {
      *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 1;
    }
  } while (*(char *)(unaff_EBP + -0x21) == '\0');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10001e88();
  uVar3 = *(undefined4 *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


