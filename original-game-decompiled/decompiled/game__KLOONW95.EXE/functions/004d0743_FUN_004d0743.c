
/* ==== FUN_004d0743 @ 004d0743 ==== 
 * signature: undefined __stdcall FUN_004d0743(void)
 * body: 004d0743-004d07e7
 */

void FUN_004d0743(void)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  uint local_34 [10];
  undefined4 local_c;
  undefined4 local_8;
  
  sVar2 = 0;
  if (0 < DAT_0052ab74) {
    do {
      iVar3 = sVar2 * 0xc;
      if (*(short *)(iVar3 + DAT_0052ab70) == 0) {
        sVar4 = 0;
LAB_004d079e:
        FUN_0040b178(sVar4,local_34,&local_8,&local_c);
        hMem = FUN_004a851e(2,0x40);
        pvVar1 = GlobalLock(hMem);
        *(LPVOID *)(iVar3 + 6 + DAT_0052ab70) = pvVar1;
        FUN_0050e960(*(uint **)(iVar3 + 6 + DAT_0052ab70),local_34);
      }
      else if (*(short *)(iVar3 + DAT_0052ab70) == 1) {
        sVar4 = 1;
        goto LAB_004d079e;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_0052ab74);
  }
  return;
}


