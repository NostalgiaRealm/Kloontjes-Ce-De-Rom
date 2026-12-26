
/* ==== FUN_10004f80 @ 10004f80 ==== 
 * signature: undefined4 __thiscall FUN_10004f80(void * this, undefined4 param_1, int * param_2)
 * body: 10004f80-10005260
 */

undefined4 __thiscall FUN_10004f80(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  short sVar3;
  int iVar4;
  short sVar5;
  int unaff_EDI;
  int iVar6;
  undefined4 *unaff_retaddr;
  int iStack_c;
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(**(int **)((int)this + 8) + 0xc))
                    (*(int **)((int)this + 8),*(int *)((int)this + 0x14) * *param_2);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    return 0x80040002;
  }
  iVar1 = (**(code **)(**(int **)(unaff_EBX + 8) + 0x20))(*(int **)(unaff_EBX + 8),iVar1);
  switch(uStack_4) {
  case 0:
    sVar5 = 0;
    if (0 < *param_2) {
      do {
        iVar4 = (int)sVar5;
        sVar5 = sVar5 + 1;
        FUN_10005280((byte *)(*(int *)(unaff_EDI + 0x14) * iVar4 + iVar1),
                     (byte *)(param_2[4] * iVar4 + iStack_c),*(int *)(unaff_EDI + 0x14),iVar4);
      } while ((int)sVar5 < *param_2);
    }
    break;
  case 2:
    sVar5 = 0;
    if (0 < param_2[1]) {
      do {
        sVar3 = 0;
        if (0 < *param_2) {
          iVar4 = sVar5 * 4;
          iVar6 = sVar5 * 3;
          do {
            iVar2 = (int)sVar3;
            sVar3 = sVar3 + 1;
            *(undefined1 *)(*(int *)(unaff_EDI + 0x14) * iVar2 + iVar4 + iVar1) =
                 *(undefined1 *)(param_2[4] * iVar2 + iStack_c + iVar6);
            *(undefined1 *)(*(int *)(unaff_EDI + 0x14) * iVar2 + iVar4 + 1 + iVar1) =
                 *(undefined1 *)(param_2[4] * iVar2 + iStack_c + 1 + iVar6);
            *(undefined1 *)(*(int *)(unaff_EDI + 0x14) * iVar2 + iVar4 + 2 + iVar1) =
                 *(undefined1 *)(param_2[4] * iVar2 + iStack_c + 2 + iVar6);
            *(undefined1 *)(*(int *)(unaff_EDI + 0x14) * iVar2 + iVar4 + 3 + iVar1) = 0xff;
          } while ((int)sVar3 < *param_2);
        }
        sVar5 = sVar5 + 1;
      } while ((int)sVar5 < param_2[1]);
    }
    break;
  case 3:
    sVar5 = 0;
    if (0 < *(int *)(unaff_EDI + 0x14)) {
      do {
        sVar3 = 0;
        if (0 < *param_2) {
          do {
            iVar4 = (int)sVar3;
            sVar3 = sVar3 + 1;
            *(undefined1 *)(*(int *)(unaff_EDI + 0x14) * iVar4 + (int)sVar5 + iVar1) =
                 *(undefined1 *)(param_2[4] * iVar4 + iStack_c + (int)sVar5);
          } while ((int)sVar3 < *param_2);
        }
        sVar5 = sVar5 + 1;
      } while ((int)sVar5 < *(int *)(unaff_EDI + 0x14));
    }
    break;
  case 4:
    iVar4 = param_2[1];
    sVar5 = 0;
    if (0 < iVar4 * 3) {
      do {
        sVar3 = 0;
        if (0 < *param_2) {
          iVar6 = (int)sVar5;
          do {
            iVar2 = (int)sVar3;
            sVar3 = sVar3 + 1;
            *(undefined1 *)(*(int *)(unaff_EDI + 0x14) * iVar2 + iVar6 * 2 + iVar1) =
                 *(undefined1 *)(param_2[4] * iVar2 + iStack_c + iVar6);
            *(undefined1 *)(*(int *)(unaff_EDI + 0x14) * iVar2 + iVar6 * 2 + 1 + iVar1) =
                 *(undefined1 *)(param_2[4] * iVar2 + iStack_c + iVar6);
          } while ((int)sVar3 < *param_2);
        }
        sVar5 = sVar5 + 1;
      } while ((int)sVar5 < iVar4 * 3);
    }
    break;
  case 5:
    sVar5 = 0;
    iVar4 = param_2[1];
    if (0 < iVar4 << 2) {
      do {
        sVar3 = 0;
        if (0 < *param_2) {
          iVar6 = (int)sVar5;
          do {
            iVar2 = (int)sVar3;
            sVar3 = sVar3 + 1;
            *(undefined1 *)(*(int *)(unaff_EDI + 0x14) * iVar2 + iVar6 * 2 + iVar1) =
                 *(undefined1 *)(param_2[4] * iVar2 + iStack_c + iVar6);
            *(undefined1 *)(*(int *)(unaff_EDI + 0x14) * iVar2 + iVar6 * 2 + 1 + iVar1) =
                 *(undefined1 *)(param_2[4] * iVar2 + iStack_c + iVar6);
          } while ((int)sVar3 < *param_2);
        }
        sVar5 = sVar5 + 1;
      } while ((int)sVar5 < iVar4 << 2);
    }
  }
  param_2[4] = *(int *)(unaff_EDI + 0x14);
  (**(code **)(**(int **)(unaff_EDI + 8) + 0x24))(*(int **)(unaff_EDI + 8),*unaff_retaddr);
  return 0;
}


