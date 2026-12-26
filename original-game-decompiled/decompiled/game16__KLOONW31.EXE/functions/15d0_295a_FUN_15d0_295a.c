
/* ==== FUN_15d0_295a @ 15d0:295a ==== 
 * signature: int * __stdcall16far FUN_15d0_295a(undefined4 param_1)
 * body: 15d0:295a-15d0:297c;15d0:297e-15d0:29a8
 */

int * __stdcall16far FUN_15d0_295a(undefined4 param_1)

{
  undefined2 uVar1;
  int *piVar2;
  
  piVar2 = FUN_1178_0e00(1,0xac);
  uVar1 = (undefined2)((ulong)piVar2 >> 0x10);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  FUN_1120_0bea(0xac,piVar2);
  *(undefined1 *)((int *)piVar2 + 0x41) = 1;
  *(undefined4 *)((int *)piVar2 + 4) = param_1;
  return piVar2;
}


