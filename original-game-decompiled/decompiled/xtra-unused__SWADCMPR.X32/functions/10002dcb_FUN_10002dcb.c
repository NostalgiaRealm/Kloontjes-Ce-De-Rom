
/* ==== FUN_10002dcb @ 10002dcb ==== 
 * signature: undefined4 __cdecl FUN_10002dcb(int param_1, uint param_2)
 * body: 10002dcb-10002e4b
 */

undefined4 __cdecl FUN_10002dcb(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = DAT_100110ac;
  bVar1 = false;
  iVar3 = 0;
  if (0 < DAT_100110b0) {
    puVar4 = &DAT_100173ac;
    do {
      if (((*puVar4 ^ param_2) & 0xfffefe00) == 0) {
        bVar1 = true;
        break;
      }
      puVar4 = puVar4 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_100110b0);
  }
  if (!bVar1) {
    (&DAT_100173ac)[DAT_100110ac * 2] = param_2;
    (&DAT_100173a8)[iVar2 * 2] = *(undefined4 *)(param_1 + 0x38);
    DAT_100110ac = (DAT_100110ac + 1) % 6;
    if (DAT_100110b0 < 6) {
      DAT_100110b0 = DAT_100110b0 + 1;
    }
  }
  return 1;
}


