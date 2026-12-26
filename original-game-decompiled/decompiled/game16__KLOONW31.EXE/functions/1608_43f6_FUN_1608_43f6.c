
/* ==== FUN_1608_43f6 @ 1608:43f6 ==== 
 * signature: ulong * __stdcall16far FUN_1608_43f6(int param_1)
 * body: 1608:43f6-1608:4414;1608:4416-1608:4440;1608:4442-1608:4491
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * __stdcall16far FUN_1608_43f6(int param_1)

{
  ulong *puVar1;
  undefined2 uVar2;
  int iVar3;
  ulong *puVar4;
  undefined4 local_c;
  undefined2 local_4;
  
  uVar2 = DAT_1628_1e14;
  if (param_1 == 1) {
    if (_DAT_1628_0ce6 == (ulong *)0x0) {
      _DAT_1628_0ce6 = FUN_1200_008a(1);
    }
    return _DAT_1628_0ce6;
  }
  if (param_1 == 2) {
    iVar3 = 0;
    local_4 = 2;
  }
  else if (param_1 == 4) {
    iVar3 = 2;
    local_4 = 0x3ec;
  }
  else {
    if (param_1 != 8) {
      return (ulong *)0x0;
    }
    iVar3 = 1;
    local_4 = 8;
  }
  iVar3 = iVar3 * 4;
  local_c = (int *)CONCAT22(DAT_1628_1e14,(int *)(iVar3 + 0x77dc));
  puVar1 = (ulong *)*(int *)(iVar3 + 0x77dc);
  puVar4 = (ulong *)CONCAT22(*(int *)(iVar3 + 0x77de),puVar1);
  if (*(int *)(iVar3 + 0x77de) == 0 && puVar1 == (ulong *)0x0) {
    puVar4 = FUN_1200_008a(local_4);
    *local_c = (int)(ulong *)puVar4;
    *(undefined2 *)(iVar3 + 0x77de) = (int)((ulong)puVar4 >> 0x10);
  }
  return puVar4;
}


