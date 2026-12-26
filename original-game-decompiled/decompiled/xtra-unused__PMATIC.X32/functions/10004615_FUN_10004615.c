
/* ==== FUN_10004615 @ 10004615 ==== 
 * signature: undefined __stdcall FUN_10004615(void)
 * body: 10004615-10004652
 */

void FUN_10004615(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_EBP;
  char *pcVar7;
  
  do {
    FUN_10013d3b(unaff_EBP + -0x44,&DAT_10034228);
    do {
      if (*(int *)(unaff_EBP + -0x2c) == 0) {
        FUN_10004e80(*(int **)(unaff_EBP + 8));
        *(undefined1 *)(unaff_EBP + -4) = 1;
        FUN_100046da();
        FUN_100046c2();
        return;
      }
      iVar3 = *(int *)(unaff_EBP + -0x2c);
      if (0x7fe < iVar3) {
        iVar3 = 0x7ff;
      }
      *(int *)(unaff_EBP + -0x30) = iVar3;
      *(undefined2 *)(unaff_EBP + -0x20) = 0;
      iVar3 = *(int *)(unaff_EBP + -0x2c);
      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x54) + 0x2c))
                        (*(int *)(unaff_EBP + -0x24) + 2,*(undefined4 *)(unaff_EBP + -0x30));
      *(int *)(unaff_EBP + -0x2c) = iVar3 - iVar4;
      uVar2 = *(ushort *)(unaff_EBP + -0x1e);
      if ((*(uint *)(unaff_EBP + -0x30) & 0xffff) <= (uint)*(ushort *)(unaff_EBP + -0x1e)) {
        uVar2 = (ushort)*(uint *)(unaff_EBP + -0x30);
      }
      *(ushort *)(unaff_EBP + -0x20) = uVar2;
      if ((*(uint *)(unaff_EBP + -0x20) & 0xffff) == 0) {
        *(undefined2 *)(unaff_EBP + -0x20) = 0;
        uVar6 = 0xffffffff;
        pcVar7 = (char *)(*(int *)(unaff_EBP + -0x24) + 2);
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        if ((uint)*(ushort *)(unaff_EBP + -0x1e) < ~uVar6 - 1) {
          **(undefined2 **)(unaff_EBP + -0x24) = *(undefined2 *)(unaff_EBP + -0x1e);
        }
        else {
          *(undefined2 *)(unaff_EBP + -0x20) = 0;
          iVar3 = -1;
          pcVar7 = (char *)(*(int *)(unaff_EBP + -0x24) + 2);
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          **(short **)(unaff_EBP + -0x24) = ~(ushort)iVar3 - 1;
        }
      }
      else {
        **(undefined2 **)(unaff_EBP + -0x24) = *(undefined2 *)(unaff_EBP + -0x20);
      }
      uVar5 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x78))
                        (0x25,0,*(undefined4 *)(unaff_EBP + -0x24),0);
      *(undefined4 *)(unaff_EBP + -0x28) = uVar5;
    } while (0 < *(int *)(unaff_EBP + -0x28));
    uVar5 = FUN_10013a4b(0xc);
    *(undefined4 *)(unaff_EBP + -0x48) = uVar5;
    if (*(int *)(unaff_EBP + -0x48) != 0) {
      *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(unaff_EBP + -0x48);
      FUN_1001f676(*(undefined4 **)(unaff_EBP + -0x50));
      *(undefined1 *)(unaff_EBP + -4) = 3;
      *(undefined4 *)(*(int *)(unaff_EBP + -0x50) + 8) = *(undefined4 *)(unaff_EBP + -0x4c);
      **(undefined4 **)(unaff_EBP + -0x50) = &PTR_FUN_1002eb98;
      *(undefined1 *)(unaff_EBP + -4) = 2;
      *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x50);
      FUN_10004615();
      return;
    }
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
  } while( true );
}


