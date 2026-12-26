
/* ==== thunk_FUN_1001d910 @ 1000164f ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001d910(int param_1)
 * body: 1000164f-10001653
 * thunk to: FUN_1001d910
 */

undefined4 thunk_FUN_1001d910(int param_1)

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


