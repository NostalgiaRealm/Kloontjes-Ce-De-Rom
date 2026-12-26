
/* ==== FUN_15d0_a4f8 @ 15d0:a4f8 ==== 
 * signature: undefined2 __cdecl16far FUN_15d0_a4f8(void)
 * body: 15d0:a4f8-15d0:a530;15d0:a532-15d0:a536
 */

undefined2 __cdecl16far FUN_15d0_a4f8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)*(undefined4 *)0x779a;
  iVar1 = *(int *)(*piVar2 + 4);
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      uVar3 = *(undefined4 *)*(undefined4 *)(*piVar2 + 0x16);
      return *(undefined2 *)((int)uVar3 + 0x20);
    }
    if (iVar1 == 2) {
      return 8;
    }
  }
  return 1;
}


