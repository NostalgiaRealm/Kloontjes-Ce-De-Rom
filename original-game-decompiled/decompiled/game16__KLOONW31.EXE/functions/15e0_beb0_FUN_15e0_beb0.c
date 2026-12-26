
/* ==== FUN_15e0_beb0 @ 15e0:beb0 ==== 
 * signature: uint * __stdcall16far FUN_15e0_beb0(long param_1)
 * body: 15e0:beb0-15e0:bf29
 */

uint * __stdcall16far FUN_15e0_beb0(long param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = FUN_1068_05e8(2,param_1 << 3);
  if (((puVar3 != (uint *)0x0) && (-1 < param_1)) && ((0xffff < param_1 || ((int)param_1 != 0)))) {
    iVar1 = 0;
    iVar2 = param_1._2_2_ + -1 + (uint)((int)param_1 != 0);
    do {
      do {
        *(undefined2 *)(iVar1 + (int)*(undefined4 *)puVar3 + 2) = 1;
        iVar1 = iVar1 + 8;
        param_1._0_2_ = (int)param_1 + -1;
      } while ((int)param_1 != 0);
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return puVar3;
}


