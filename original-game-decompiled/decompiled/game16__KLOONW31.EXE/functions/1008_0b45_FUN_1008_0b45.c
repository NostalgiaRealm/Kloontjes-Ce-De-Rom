
/* ==== FUN_1008_0b45 @ 1008:0b45 ==== 
 * signature: undefined __cdecl16near FUN_1008_0b45(void)
 * body: 1008:0b45-1008:0b65
 */

void __cdecl16near FUN_1008_0b45(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint in_AX;
  int unaff_SI;
  int unaff_DI;
  undefined2 unaff_ES;
  
  if ((in_AX & 1) != 0) {
    in_AX = in_AX - 1;
    LOCK();
    uVar1 = *(undefined1 *)(in_AX + unaff_DI);
    *(undefined1 *)(in_AX + unaff_DI) = *(undefined1 *)(in_AX + unaff_SI);
    UNLOCK();
    *(undefined1 *)(in_AX + unaff_SI) = uVar1;
    if (in_AX == 0) {
      return;
    }
  }
  do {
    in_AX = in_AX - 2;
    LOCK();
    uVar2 = *(undefined2 *)(in_AX + unaff_DI);
    *(undefined2 *)(in_AX + unaff_DI) = *(undefined2 *)(in_AX + unaff_SI);
    UNLOCK();
    *(undefined2 *)(in_AX + unaff_SI) = uVar2;
  } while (in_AX != 0);
  return;
}


