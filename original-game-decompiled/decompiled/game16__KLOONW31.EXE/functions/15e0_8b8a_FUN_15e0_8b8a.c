
/* ==== FUN_15e0_8b8a @ 15e0:8b8a ==== 
 * signature: undefined __stdcall16far FUN_15e0_8b8a(undefined2 * param_1)
 * body: 15e0:8b8a-15e0:8bdd
 */

void __stdcall16far FUN_15e0_8b8a(undefined2 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long *local_6;
  
  local_6 = (long *)0x0;
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar1 = (int)DAT_1628_2592;
  if (0 < *(int *)(iVar1 + 0x2e)) {
    FUN_15d0_bc14(&local_6,unaff_SS,*(undefined2 *)(iVar1 + 0x2e),
                  (undefined4 *)*(undefined4 *)(iVar1 + 0x34),
                  (undefined4 *)*(undefined4 *)(iVar1 + 0x30));
  }
  iVar1 = FUN_1488_0ee0('\x01',local_6,0x400,0x56574c42,param_1);
  *(int *)0x4656 = iVar1;
  return;
}


