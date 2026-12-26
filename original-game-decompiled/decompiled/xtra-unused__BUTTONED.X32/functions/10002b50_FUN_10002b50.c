
/* ==== FUN_10002b50 @ 10002b50 ==== 
 * signature: int __fastcall FUN_10002b50(int param_1)
 * body: 10002b50-10002c66
 */

int __fastcall FUN_10002b50(int param_1)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  char *pcVar8;
  int iVar9;
  int iStack_10;
  int iStack_4;
  
  iVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
  iStack_4 = (**(code **)(**(int **)(param_1 + 4) + 0x18))();
  iStack_10 = 0;
  if (iVar4 < 8) {
    iStack_10 = iStack_4 * iVar4;
  }
  else {
    pcVar5 = GlobalLock(*(HGLOBAL *)(param_1 + 8));
    if (0 < iStack_4) {
      do {
        if (iVar4 < 0xfb) {
          iStack_10 = iStack_10 + 1;
        }
        else {
          iStack_10 = iStack_10 + 2;
        }
        iVar6 = 0;
        pcVar8 = pcVar5 + iVar4;
        if (pcVar5 < pcVar8) {
LAB_10002bcd:
          cVar7 = '\x01';
          cVar2 = pcVar5[1];
          while (((cVar2 == *pcVar5 && (cVar7 < '\x7f')) && (pcVar5 + cVar7 < pcVar8))) {
            cVar7 = cVar7 + '\x01';
            cVar2 = pcVar5[cVar7];
          }
          if (cVar7 < '\x03') {
            do {
              iVar9 = (int)cVar7;
              if ((int)(pcVar8 + (-(int)pcVar5 - iVar9)) < 3) {
LAB_10002bf8:
                bVar3 = true;
              }
              else {
                pcVar1 = pcVar5 + iVar9;
                if ((pcVar1[1] != *pcVar1) || (pcVar1[2] != *pcVar1)) goto LAB_10002bf8;
                bVar3 = false;
              }
              if (((!bVar3) || ('~' < cVar7)) || (pcVar8 <= pcVar5 + iVar9)) goto LAB_10002c30;
              cVar7 = cVar7 + '\x01';
            } while( true );
          }
          iVar6 = iVar6 + 2;
          goto LAB_10002c36;
        }
LAB_10002c3f:
        iStack_10 = iStack_10 + iVar6;
        iStack_4 = iStack_4 + -1;
      } while (iStack_4 != 0);
    }
    GlobalUnlock(*(HGLOBAL *)(param_1 + 8));
  }
  return iStack_10;
LAB_10002c30:
  iVar6 = iVar6 + cVar7 + 1;
LAB_10002c36:
  pcVar5 = pcVar5 + cVar7;
  if (pcVar8 <= pcVar5) goto LAB_10002c3f;
  goto LAB_10002bcd;
}


