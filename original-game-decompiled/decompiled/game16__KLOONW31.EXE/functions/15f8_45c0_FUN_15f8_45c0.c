
/* ==== FUN_15f8_45c0 @ 15f8:45c0 ==== 
 * signature: uint __stdcall16far FUN_15f8_45c0(undefined4 * param_1, long * param_2, undefined2 param_3)
 * body: 15f8:45c0-15f8:45fc;15f8:45fe-15f8:4604
 */

uint __stdcall16far FUN_15f8_45c0(undefined4 *param_1,long *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint in_AX;
  undefined2 uVar3;
  
  if (*param_2 == 6) {
    in_AX = 0xb8f0;
    piVar2 = *(int **)param_2[1];
    uVar3 = (undefined2)((ulong)piVar2 >> 0x10);
    if ((*piVar2 == -0x4710) && ((uint *)((int *)piVar2)[1] == (uint *)&UINT_1628_1620)) {
      uVar1 = *(undefined4 *)((int *)piVar2 + 4);
      *param_1 = uVar1;
      return (uint)CONCAT31((int3)((ulong)uVar1 >> 8),1);
    }
  }
  return in_AX & 0xff00;
}


