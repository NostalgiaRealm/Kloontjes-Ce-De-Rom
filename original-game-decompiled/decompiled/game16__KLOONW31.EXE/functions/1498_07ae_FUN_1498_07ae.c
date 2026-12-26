
/* ==== FUN_1498_07ae @ 1498:07ae ==== 
 * signature: undefined1 __cdecl16far FUN_1498_07ae(void)
 * body: 1498:07ae-1498:07f8;1498:07fa-1498:0803
 */

undefined1 __cdecl16far FUN_1498_07ae(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_1488_07dc(DAT_1628_2592);
  if (cVar1 == '\0') {
    iVar2 = 1;
    if (*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8) < 1) {
      return 0;
    }
    while (cVar1 = FUN_13e0_0704(iVar2), cVar1 == '\0') {
      iVar2 = iVar2 + 1;
      if (*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8) < iVar2) {
        return 0;
      }
    }
  }
  return 1;
}


