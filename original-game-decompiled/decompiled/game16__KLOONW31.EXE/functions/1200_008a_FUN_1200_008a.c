
/* ==== FUN_1200_008a @ 1200:008a ==== 
 * signature: ulong * __stdcall16far FUN_1200_008a(int param_1)
 * body: 1200:008a-1200:00ac;1200:00ae-1200:0110;1200:0112-1200:0141
 */

ulong * __stdcall16far FUN_1200_008a(int param_1)

{
  int *piVar1;
  undefined2 unaff_SS;
  ulong *puVar2;
  int iVar3;
  int iVar4;
  ulong *local_6;
  
  if ((param_1 == -8) && (*(long *)&DAT_1628_0f1e != 0)) {
    local_6 = (ulong *)CONCAT22(*(undefined2 *)((int)(undefined4 *)&DAT_1628_0f1e + 2),
                                *(ulong **)(undefined4 *)&DAT_1628_0f1e);
  }
  else {
    local_6 = FUN_10b0_082c(param_1,0x636c7574);
  }
  if ((int)((ulong)local_6 >> 0x10) != 0 || (ulong *)local_6 != (ulong *)0x0) {
    FUN_1088_0b5a((long *)&local_6,unaff_SS);
    if (local_6 == (ulong *)0x0) {
      return (ulong *)0x0;
    }
    piVar1 = (int *)*local_6;
    *piVar1 = param_1;
    ((int *)piVar1)[1] = param_1 >> 0xf;
    return local_6;
  }
  if (param_1 == 1) {
    iVar4 = 2;
  }
  else if (param_1 == 4) {
    iVar4 = 0x10;
  }
  else {
    if (param_1 != 8) {
      if (param_1 == 0x14) {
        iVar4 = 0x10;
      }
      else {
        if (param_1 != 0x28) {
          return local_6;
        }
        iVar4 = 0x100;
      }
      iVar3 = 1;
      goto LAB_1200_012b;
    }
    iVar4 = 0x100;
  }
  iVar3 = 0;
LAB_1200_012b:
  puVar2 = FUN_12a0_10c0(iVar3,iVar4,(ulong *)0x0);
  return puVar2;
}


