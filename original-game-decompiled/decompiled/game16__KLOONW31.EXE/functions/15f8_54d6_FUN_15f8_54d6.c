
/* ==== FUN_15f8_54d6 @ 15f8:54d6 ==== 
 * signature: uint __stdcall16far FUN_15f8_54d6(int * param_1, long * param_2, undefined2 param_3)
 * body: 15f8:54d6-15f8:5510;15f8:5512-15f8:5518
 */

uint __stdcall16far FUN_15f8_54d6(int *param_1,long *param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  uint in_AX;
  undefined2 uVar3;
  
  if (*param_2 == 6) {
    in_AX = 0xb980;
    piVar2 = *(int **)param_2[1];
    uVar3 = (undefined2)((ulong)piVar2 >> 0x10);
    if ((*piVar2 == -0x4680) && ((uint *)((int *)piVar2)[1] == (uint *)&UINT_1628_1620)) {
      iVar1 = ((int *)piVar2)[4];
      *param_1 = iVar1;
      return CONCAT11((char)((uint)iVar1 >> 8),1);
    }
  }
  return in_AX & 0xff00;
}


