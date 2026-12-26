
/* ==== FUN_1001d910 @ 1001d910 ==== 
 * signature: undefined4 __stdcall FUN_1001d910(int param_1)
 * body: 1001d910-1001d96a
 */

undefined4 FUN_1001d910(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  if (2 < param_1) {
    return 0;
  }
  iVar1 = thunk_FUN_10017090(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  thunk_FUN_10014fa0();
  if (0 < param_1) {
    puVar3 = &DAT_10038430;
    do {
      puVar2 = puVar3;
      iVar1 = 0x47e;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
        bVar4 = -1 < iVar1;
        iVar1 = iVar1 + -1;
      } while (bVar4);
      puVar3 = puVar3 + 0x480;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return 1;
}


