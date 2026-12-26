
/* ==== thunk_FUN_10017090 @ 10001361 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10017090(int param_1)
 * body: 10001361-10001365
 * thunk to: FUN_10017090
 */

undefined4 thunk_FUN_10017090(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  if (2 < param_1) {
    return 0;
  }
  if (0 < param_1) {
    puVar2 = &DAT_10033a38;
    do {
      *puVar2 = 0;
      iVar3 = 0x1fe;
      puVar4 = puVar2;
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = 0;
        bVar7 = -1 < iVar3;
        iVar3 = iVar3 + -1;
      } while (bVar7);
      puVar2 = puVar2 + 0x201;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if (DAT_10086550 == 0) {
    DAT_10086550 = 1;
    FUN_10016300();
    puVar2 = &DAT_100865d4;
    do {
      puVar4 = puVar2 + -0xe;
      iVar3 = 7;
      puVar6 = puVar2;
      do {
        uVar1 = *puVar4;
        *puVar4 = *puVar6;
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
        *puVar6 = uVar1;
        puVar6 = puVar6 + -1;
      } while (iVar3 != 0);
      puVar2 = puVar2 + 0x20;
    } while (puVar2 < &DAT_10086dd4);
    iVar3 = 0;
    do {
      iVar5 = 0;
      do {
        if (iVar5 != 0x10) {
          (&DAT_10086558)[iVar5 + iVar3] = (float)(&DAT_10086558)[iVar5 + iVar3] * 0.5;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x20);
      iVar3 = iVar3 + 0x20;
    } while (iVar3 < 0x200);
  }
  return 0xffffffff;
}


