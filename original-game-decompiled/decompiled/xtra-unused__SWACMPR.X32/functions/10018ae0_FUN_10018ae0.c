
/* ==== FUN_10018ae0 @ 10018ae0 ==== 
 * signature: undefined __stdcall FUN_10018ae0(void)
 * body: 10018ae0-10018ba0
 */

void FUN_10018ae0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10078910 == 0) {
    DAT_10078910 = 0x200;
  }
  else if ((int)DAT_10078910 < 0x14) {
    DAT_10078910 = 0x14;
  }
  DAT_1007790c = _calloc(DAT_10078910,4);
  if (DAT_1007790c == (void *)0x0) {
    DAT_10078910 = 0x14;
    DAT_1007790c = _calloc(0x14,4);
    if (DAT_1007790c == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10033150;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1007790c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10033160;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10077800 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_100331c0);
  return;
}


