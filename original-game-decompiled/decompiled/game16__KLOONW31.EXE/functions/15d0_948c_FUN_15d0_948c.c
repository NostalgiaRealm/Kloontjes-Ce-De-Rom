
/* ==== FUN_15d0_948c @ 15d0:948c ==== 
 * signature: undefined __stdcall16far FUN_15d0_948c(int param_1)
 * body: 15d0:948c-15d0:94c2;15d0:94c4-15d0:94e6
 */

void __stdcall16far FUN_15d0_948c(int param_1)

{
  undefined2 uVar1;
  ulong *puVar2;
  ulong uVar3;
  
  if (DAT_1628_02db != '\0') {
    return;
  }
  if (*(int *)0x34de == param_1) {
    return;
  }
  if (0 < param_1) {
    puVar2 = FUN_1030_108c(param_1);
    if (puVar2 != (ulong *)0x0) {
      uVar3 = *puVar2;
      goto LAB_15d0_94cc;
    }
    param_1 = 0;
  }
  uVar3 = 0x1620190e;
LAB_15d0_94cc:
  FUN_1368_081e((int)uVar3,(int)(uVar3 >> 0x10));
  uVar1 = DAT_1628_1c44;
  *(int *)0x34de = param_1;
  *(undefined2 *)0x34e2 = 0;
  return;
}


