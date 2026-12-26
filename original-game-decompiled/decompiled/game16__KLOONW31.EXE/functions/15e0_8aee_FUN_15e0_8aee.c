
/* ==== FUN_15e0_8aee @ 15e0:8aee ==== 
 * signature: undefined __stdcall16far FUN_15e0_8aee(undefined2 * param_1)
 * body: 15e0:8aee-15e0:8b40
 */

void __stdcall16far FUN_15e0_8aee(undefined2 *param_1)

{
  int iVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  plVar2 = (long *)*(int *)((int)DAT_1628_2592 + 0x38);
  local_4 = *(int *)((int)DAT_1628_2592 + 0x3a);
  if (local_4 != 0 || plVar2 != (long *)0x0) {
    iVar1 = FUN_14a8_0592();
    if (iVar1 != 0) {
      plVar2 = (long *)0x0;
      local_4 = 0;
    }
  }
  iVar1 = FUN_1488_0ee0('\0',(long *)CONCAT22(local_4,plVar2),0x400,0x5657544c,param_1);
  *(int *)0x4656 = iVar1;
  return;
}


