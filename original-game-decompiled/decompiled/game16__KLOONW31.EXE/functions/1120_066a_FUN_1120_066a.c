
/* ==== FUN_1120_066a @ 1120:066a ==== 
 * signature: uint * __stdcall16far FUN_1120_066a(uint param_1, int param_2, int param_3, undefined4 param_4)
 * body: 1120:066a-1120:06c2
 */

uint * __stdcall16far FUN_1120_066a(uint param_1,int param_2,int param_3,long param_4)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = (param_3 + 1) * 4;
  puVar2 = FUN_1068_05e8(3,param_4 + CONCAT22(param_2 + (uint)CARRY2(uVar1,param_1),uVar1 + param_1)
                           + 2);
  if ((int)((ulong)puVar2 >> 0x10) != 0 || (uint *)puVar2 != (uint *)0x0) {
    **(long **)puVar2 = param_4;
    *(int *)((int)*(undefined4 *)puVar2 + (int)param_4) = param_3;
  }
  return puVar2;
}


