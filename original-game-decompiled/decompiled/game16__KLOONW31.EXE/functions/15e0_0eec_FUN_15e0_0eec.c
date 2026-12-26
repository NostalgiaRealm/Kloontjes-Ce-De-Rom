
/* ==== FUN_15e0_0eec @ 15e0:0eec ==== 
 * signature: undefined2 __cdecl16far FUN_15e0_0eec(undefined4 param_1, long param_2, long param_3)
 * body: 15e0:0eec-15e0:0f10
 */

undefined2 __cdecl16far FUN_15e0_0eec(undefined4 param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  uVar1 = FUN_1448_1fb8(param_3,param_2,(int *)((int)uVar1 + 0x18),(int)((ulong)uVar1 >> 0x10));
  return (int)uVar1;
}


