
/* ==== FUN_10002e30 @ 10002e30 ==== 
 * signature: undefined __stdcall FUN_10002e30(void)
 * body: 10002e30-10002f8c
 */

void FUN_10002e30(void)

{
  int extraout_EAX;
  int iVar1;
  code *pcVar2;
  byte local_690 [4];
  byte local_68c [4];
  undefined1 local_688 [128];
  byte local_608 [256];
  byte local_508 [256];
  byte local_408 [256];
  byte local_308 [256];
  byte local_208 [260];
  byte local_104 [260];
  
  iVar1 = 0;
  thunk_FUN_100020f0();
  pcVar2 = wsprintfA_exref;
  if (0 < *(int *)(*(int *)(DAT_1007594c + 4) + 0x418)) {
    do {
      FUN_1002340e(*(byte **)(*(int *)(DAT_1007594c + 4) + 0x18 + iVar1 * 4),local_68c,local_308,
                   local_608,local_508);
      FUN_1002340e((byte *)(*(int *)(DAT_1007594c + 4) + 0x41c),local_690,local_408,(byte *)0x0,
                   (byte *)0x0);
      FUN_10023348(local_208,local_690,local_408,local_608,&DAT_10075940);
      FUN_10023348(local_104,(byte *)0x0,(byte *)0x0,local_608,local_508);
      if (DAT_10075938 != (int *)0x0) {
        (*pcVar2)(local_688,*(int *)(DAT_1007594c + 4) + 0x520,local_104,iVar1 + 1,
                  *(undefined4 *)(*(int *)(DAT_1007594c + 4) + 0x418));
        (**(code **)(*DAT_10075938 + 0x14))(DAT_10075938,local_688);
      }
      pcVar2 = (code *)thunk_FUN_10004aa0(*(LPSTR *)(*(int *)(DAT_1007594c + 4) + 0x18 + iVar1 * 4),
                                          (LPCSTR)local_208);
    } while ((extraout_EAX != -0x7ffbadf8) &&
            (iVar1 = iVar1 + 1, iVar1 < *(int *)(*(int *)(DAT_1007594c + 4) + 0x418)));
  }
  thunk_FUN_100021b0();
  return;
}


