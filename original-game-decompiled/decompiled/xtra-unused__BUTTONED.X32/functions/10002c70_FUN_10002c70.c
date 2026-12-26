
/* ==== FUN_10002c70 @ 10002c70 ==== 
 * signature: undefined __thiscall FUN_10002c70(void * this, int * param_1)
 * body: 10002c70-10002e38
 */

void __thiscall FUN_10002c70(void *this,int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0x20))();
  iVar4 = (**(code **)(**(int **)((int)this + 4) + 0x18))();
  pcVar5 = GlobalLock(*(HGLOBAL *)((int)this + 8));
  if (iVar3 < 8) {
    uVar9 = iVar4 * iVar3;
    pcVar6 = (char *)*param_1;
    for (uVar7 = uVar9 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar7 = uVar9 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    *param_1 = *param_1 + uVar9;
  }
  else if (0 < iVar4) {
    do {
      iStack_4 = iVar4;
      iStack_8 = *param_1;
      if (iVar3 < 0xfb) {
        iVar4 = iStack_8 + 1;
      }
      else {
        iVar4 = iStack_8 + 2;
      }
      iStack_10 = 0;
      iStack_10._0_1_ = 0;
      *param_1 = iVar4;
      pcVar6 = pcVar5 + iVar3;
      if (pcVar5 < pcVar6) {
LAB_10002d1a:
        cVar8 = '\x01';
        cVar1 = pcVar5[1];
        while (((cVar1 == *pcVar5 && (cVar8 < '\x7f')) && (pcVar5 + cVar8 < pcVar6))) {
          cVar8 = cVar8 + '\x01';
          cVar1 = pcVar5[cVar8];
        }
        if (cVar8 < '\x03') {
          do {
            iVar4 = (int)cVar8;
            if ((int)(pcVar6 + (-iVar4 - (int)pcVar5)) < 3) {
LAB_10002d6d:
              bVar2 = true;
            }
            else {
              pcVar10 = pcVar5 + iVar4;
              if ((pcVar10[1] != *pcVar10) || (pcVar10[2] != *pcVar10)) goto LAB_10002d6d;
              bVar2 = false;
            }
            if (((!bVar2) || ('~' < cVar8)) || (pcVar6 <= pcVar5 + iVar4)) goto LAB_10002da8;
            cVar8 = cVar8 + '\x01';
          } while( true );
        }
        FUN_10002e50(param_1,'\x01' - cVar8);
        FUN_10002e40(param_1,*pcVar5);
        iStack_10 = iStack_10 + 2;
        goto LAB_10002de5;
      }
LAB_10002df4:
      if (iVar3 < 0xfb) {
        FUN_10002e40(&iStack_8,(undefined1)iStack_10);
      }
      else {
        FUN_10002020(&iStack_8);
      }
      iStack_4 = iStack_4 + -1;
      iVar4 = iStack_4;
    } while (iStack_4 != 0);
  }
  GlobalUnlock(*(HGLOBAL *)((int)this + 8));
  return;
LAB_10002da8:
  FUN_10002e50(param_1,cVar8 + -1);
  uVar9 = (uint)cVar8;
  pcVar10 = pcVar5;
  pcVar11 = (char *)*param_1;
  for (uVar7 = uVar9 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar9 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar11 = pcVar11 + 1;
  }
  *param_1 = *param_1 + uVar9;
  iStack_10 = uVar9 + 1 + iStack_10;
LAB_10002de5:
  pcVar5 = pcVar5 + cVar8;
  if (pcVar6 <= pcVar5) goto LAB_10002df4;
  goto LAB_10002d1a;
}


