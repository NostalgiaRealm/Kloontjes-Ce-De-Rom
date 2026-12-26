
/* ==== FUN_15f0_71b4 @ 15f0:71b4 ==== 
 * signature: uint __stdcall16far FUN_15f0_71b4(long * param_1, undefined2 param_2)
 * body: 15f0:71b4-15f0:71f4;15f0:71f6-15f0:71fc
 */

uint __stdcall16far FUN_15f0_71b4(long *param_1,undefined2 param_2)

{
  int *piVar1;
  uint *in_AX;
  uint *puVar2;
  
  if (*param_1 == 6) {
    piVar1 = *(int **)param_1[1];
    in_AX = (uint *)((int *)piVar1)[1];
    if (((*piVar1 == -0x4ae0) && (puVar2 = (uint *)0xb520, in_AX == (uint *)&UINT_1628_1620)) ||
       ((*piVar1 == -0x4ab0 && (puVar2 = in_AX, in_AX == (uint *)&UINT_1628_1620)))) {
      return CONCAT11((char)((uint)puVar2 >> 8),1);
    }
  }
  return (uint)in_AX & 0xff00;
}


