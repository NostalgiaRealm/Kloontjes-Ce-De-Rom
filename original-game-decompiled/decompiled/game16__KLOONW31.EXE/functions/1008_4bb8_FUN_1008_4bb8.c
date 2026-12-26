
/* ==== FUN_1008_4bb8 @ 1008:4bb8 ==== 
 * signature: undefined __cdecl16near FUN_1008_4bb8(void)
 * body: 1008:4bb8-1008:4bd5
 */

void __cdecl16near FUN_1008_4bb8(void)

{
  uint uVar1;
  int in_CX;
  int unaff_BP;
  uint uVar2;
  undefined2 unaff_SS;
  
  if (in_CX != 0) {
    *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + in_CX;
    uVar2 = 0;
    do {
      uVar1 = FUN_1008_4b87();
      uVar2 = uVar2 | uVar1;
      in_CX = in_CX + -1;
    } while (in_CX != 0);
    if (uVar2 != 0) {
      *(undefined2 *)(unaff_BP + -10) = 0xffff;
    }
  }
  return;
}


