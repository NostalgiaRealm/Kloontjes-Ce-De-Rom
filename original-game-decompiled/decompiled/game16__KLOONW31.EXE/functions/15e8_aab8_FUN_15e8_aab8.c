
/* ==== FUN_15e8_aab8 @ 15e8:aab8 ==== 
 * signature: uint * __stdcall16far FUN_15e8_aab8(long param_1, int param_2, int param_3)
 * body: 15e8:aab8-15e8:ab6d
 */

uint * __stdcall16far FUN_15e8_aab8(long param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  if (param_2 < param_3) {
    param_2 = param_3;
  }
  uVar1 = param_2 - 1;
  puVar5 = FUN_1068_05e8(3,CONCAT22((((int)uVar1 >> 0xf) * 5 + (uint)CARRY2(uVar1,uVar1) * 2 +
                                     (uint)CARRY2(uVar1 * 2,uVar1 * 2) +
                                    (uint)CARRY2(uVar1 * 4,uVar1)) * 2 +
                                    (uint)CARRY2(uVar1 * 5,uVar1 * 5) + (uint)(0xffe5 < uVar1 * 10),
                                    uVar1 * 10 + 0x1a));
  if ((int)((ulong)puVar5 >> 0x10) != 0 || (uint *)puVar5 != (uint *)0x0) {
    piVar2 = *(int **)puVar5;
    uVar4 = (undefined2)((ulong)piVar2 >> 0x10);
    piVar3 = (int *)piVar2;
    *piVar2 = param_3 + 1;
    piVar3[3] = param_3;
    piVar3[4] = param_3 >> 0xf;
    piVar3[1] = param_2;
    *(long *)(piVar3 + 6) = param_1;
    piVar3[5] = 0;
    if (0 < param_2) {
      piVar3 = piVar3 + 8;
      do {
        piVar3[0] = -1;
        piVar3[1] = -1;
        param_2 = param_2 + -1;
        piVar3 = piVar3 + 5;
      } while (param_2 != 0);
    }
  }
  return puVar5;
}


