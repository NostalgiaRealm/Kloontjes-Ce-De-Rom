
/* ==== FUN_00489bc2 @ 00489bc2 ==== 
 * signature: undefined __stdcall FUN_00489bc2(void)
 * body: 00489bc2-00489bfa
 */

void FUN_00489bc2(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_0048feee(0xd);
  if ((int)uVar1 < 1) {
    puVar3 = (undefined4 *)FUN_00502f4f(1,1);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined1 *)*puVar3 = 0;
    }
  }
  else {
    piVar2 = (int *)FUN_00502f4f(2,1);
    if (piVar2 != (int *)0x0) {
      *(char *)*piVar2 = (char)uVar1;
      *(undefined1 *)(*piVar2 + 1) = 0;
    }
  }
  return;
}


