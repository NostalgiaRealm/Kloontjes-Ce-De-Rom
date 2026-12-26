
/* ==== thunk_FUN_10002e30 @ 10001267 ==== 
 * signature: undefined __stdcall thunk_FUN_10002e30(void)
 * body: 10001267-1000126b
 * thunk to: FUN_10002e30
 */

void thunk_FUN_10002e30(void)

{
  int extraout_EAX;
  int iVar1;
  code *pcVar2;
  byte abStack_690 [4];
  byte abStack_68c [4];
  undefined1 auStack_688 [128];
  byte abStack_608 [256];
  byte abStack_508 [256];
  byte abStack_408 [256];
  byte abStack_308 [256];
  byte abStack_208 [260];
  byte abStack_104 [260];
  
  iVar1 = 0;
  thunk_FUN_100020f0();
  pcVar2 = wsprintfA_exref;
  if (0 < *(int *)(*(int *)(DAT_1007594c + 4) + 0x418)) {
    do {
      FUN_1002340e(*(byte **)(*(int *)(DAT_1007594c + 4) + 0x18 + iVar1 * 4),abStack_68c,abStack_308
                   ,abStack_608,abStack_508);
      FUN_1002340e((byte *)(*(int *)(DAT_1007594c + 4) + 0x41c),abStack_690,abStack_408,(byte *)0x0,
                   (byte *)0x0);
      FUN_10023348(abStack_208,abStack_690,abStack_408,abStack_608,&DAT_10075940);
      FUN_10023348(abStack_104,(byte *)0x0,(byte *)0x0,abStack_608,abStack_508);
      if (DAT_10075938 != (int *)0x0) {
        (*pcVar2)(auStack_688,*(int *)(DAT_1007594c + 4) + 0x520,abStack_104,iVar1 + 1,
                  *(undefined4 *)(*(int *)(DAT_1007594c + 4) + 0x418));
        (**(code **)(*DAT_10075938 + 0x14))(DAT_10075938,auStack_688);
      }
      pcVar2 = (code *)thunk_FUN_10004aa0(*(LPSTR *)(*(int *)(DAT_1007594c + 4) + 0x18 + iVar1 * 4),
                                          (LPCSTR)abStack_208);
    } while ((extraout_EAX != -0x7ffbadf8) &&
            (iVar1 = iVar1 + 1, iVar1 < *(int *)(*(int *)(DAT_1007594c + 4) + 0x418)));
  }
  thunk_FUN_100021b0();
  return;
}


