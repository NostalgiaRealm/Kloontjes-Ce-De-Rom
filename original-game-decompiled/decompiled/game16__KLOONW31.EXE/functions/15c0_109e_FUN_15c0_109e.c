
/* ==== FUN_15c0_109e @ 15c0:109e ==== 
 * signature: undefined4 __stdcall16far FUN_15c0_109e(int param_1)
 * body: 15c0:109e-15c0:10ff
 */

undefined4 __stdcall16far FUN_15c0_109e(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_6;
  undefined2 uStack_4;
  
  local_6 = 0;
  uStack_4 = 0;
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar2 = (int)*(undefined4 *)0x4660 + param_1 * 0x14;
  if (*(char *)(iVar2 + 0x552d) == '\n') {
    puVar1 = (undefined4 *)*(undefined2 *)(iVar2 + 0x5522);
    iVar2 = *(int *)(iVar2 + 0x5524);
  }
  else {
    puVar1 = (undefined4 *)0x0;
    iVar2 = 0;
  }
  if ((iVar2 != 0 || puVar1 != (undefined4 *)0x0) && (*(int *)*puVar1 == 0)) {
    local_6 = FUN_15d8_47fa();
    uStack_4 = iVar2;
  }
  return CONCAT22(uStack_4,local_6);
}


