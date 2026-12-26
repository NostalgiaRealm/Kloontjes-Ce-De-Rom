
/* ==== FUN_10025b10 @ 10025b10 ==== 
 * signature: undefined4 __fastcall FUN_10025b10(int param_1)
 * body: 10025b10-10025c15
 */

undefined4 __fastcall FUN_10025b10(int param_1)

{
  byte bVar1;
  void *_Buf;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x4c) == -1) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) == 0) {
    _Buf = *(void **)(param_1 + 0x18);
    if (*(void **)(param_1 + 0x1c) < _Buf) {
      uVar6 = 0;
    }
    else {
      uVar6 = (int)*(void **)(param_1 + 0x1c) - (int)_Buf;
    }
    if ((uVar6 != 0) && (uVar3 = __write(*(int *)(param_1 + 0x4c),_Buf,uVar6), uVar3 != uVar6)) {
      if (0 < (int)uVar3) {
        if (*(int *)(param_1 + 0x20) != 0) {
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - uVar3;
        }
        FID_conflict__memcpy
                  (*(void **)(param_1 + 0x18),(void *)(uVar3 + (int)*(void **)(param_1 + 0x18)),
                   uVar6 - uVar3);
      }
      return 0xffffffff;
    }
    iVar5 = 0;
    pcVar4 = *(char **)(param_1 + 0x28);
    pcVar2 = *(char **)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (pcVar4 < pcVar2) {
      iVar5 = (int)pcVar2 - (int)pcVar4;
    }
    if (0 < iVar5) {
      uVar6 = *(uint *)(param_1 + 0x4c);
      bVar1 = *(byte *)(*(int *)((int)&DAT_10038ad0 + ((int)(uVar6 & 0xffffffe7) >> 3)) + 4 +
                       (uVar6 & 0x1f) * 0x24);
      if ((bVar1 & 0x80) != 0) {
        for (; pcVar4 < pcVar2; pcVar4 = pcVar4 + 1) {
          if (*pcVar4 == '\n') {
            iVar5 = iVar5 + 1;
          }
        }
        if ((bVar1 & 2) != 0) {
          iVar5 = iVar5 + 1;
        }
      }
      iVar5 = __write(uVar6,(void *)-iVar5,1);
      if (iVar5 == -1) {
        return 0xffffffff;
      }
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  return 0;
}


