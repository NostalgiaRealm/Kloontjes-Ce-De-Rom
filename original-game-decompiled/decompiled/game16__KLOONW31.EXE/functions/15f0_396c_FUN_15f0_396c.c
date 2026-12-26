
/* ==== FUN_15f0_396c @ 15f0:396c ==== 
 * signature: uint __stdcall16far FUN_15f0_396c(long * param_1, undefined2 param_2)
 * body: 15f0:396c-15f0:39d7
 */

uint __stdcall16far FUN_15f0_396c(long *param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  uint *in_AX;
  uint *puVar3;
  
  if (*param_1 == 6) {
    piVar2 = *(int **)param_1[1];
    iVar1 = *piVar2;
    in_AX = (uint *)((int *)piVar2)[1];
    if ((((((iVar1 == -0x4bd0) && (puVar3 = (uint *)0xb430, in_AX == (uint *)&UINT_1628_1620)) ||
          ((puVar3 = in_AX, iVar1 == -0x4ba0 && (in_AX == (uint *)&UINT_1628_1620)))) ||
         ((iVar1 == -0x4b40 && (in_AX == (uint *)&UINT_1628_1620)))) ||
        ((iVar1 == -0x4b10 && (in_AX == (uint *)&UINT_1628_1620)))) ||
       ((iVar1 == -0x4b70 && (in_AX == (uint *)&UINT_1628_1620)))) {
      return CONCAT11((char)((uint)puVar3 >> 8),1);
    }
  }
  return (uint)in_AX & 0xff00;
}


