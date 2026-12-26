
/* ==== FUN_10007cd0 @ 10007cd0 ==== 
 * signature: undefined4 __cdecl FUN_10007cd0(int param_1, uint param_2, undefined4 param_3)
 * body: 10007cd0-10007d2c
 */

undefined4 __cdecl FUN_10007cd0(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_1000bf80(param_1,param_2,0);
  if ((piVar1 != (int *)0x0) &&
     ((0xffff < param_2 ||
      ((*(uint *)((*(ushort *)(piVar1 + 3) >> 3 & 0xfffffffc) + 0x18 + param_1) &
       1 << ((byte)*(ushort *)(piVar1 + 3) & 0x1f)) != 0)))) {
    uVar2 = (**(code **)(param_1 + 0x1d8))(param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}


