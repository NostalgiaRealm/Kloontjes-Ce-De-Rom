
/* ==== FUN_15f8_4b4e @ 15f8:4b4e ==== 
 * signature: uint __stdcall16far FUN_15f8_4b4e(int * param_1, long * param_2, undefined2 param_3)
 * body: 15f8:4b4e-15f8:4b88;15f8:4b8a-15f8:4b90
 */

uint __stdcall16far FUN_15f8_4b4e(int *param_1,long *param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  uint in_AX;
  undefined2 uVar3;
  
  if (*param_2 == 6) {
    in_AX = 0xb920;
    piVar2 = *(int **)param_2[1];
    uVar3 = (undefined2)((ulong)piVar2 >> 0x10);
    if ((*piVar2 == -0x46e0) && ((uint *)((int *)piVar2)[1] == (uint *)&UINT_1628_1620)) {
      iVar1 = ((int *)piVar2)[4];
      *param_1 = iVar1;
      return CONCAT11((char)((uint)iVar1 >> 8),1);
    }
  }
  return in_AX & 0xff00;
}


