
/* ==== FUN_15d8_fbc2 @ 15d8:fbc2 ==== 
 * signature: undefined2 __cdecl16far FUN_15d8_fbc2(undefined4 param_1, undefined4 param_2, long * param_3)
 * body: 15d8:fbc2-15d8:fbe5
 */

undefined2 __cdecl16far FUN_15d8_fbc2(undefined4 param_1,undefined4 param_2,long *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  
  uVar2 = *(undefined4 *)((int)param_1 + 4);
  puVar1 = (undefined4 *)*(undefined4 *)((int)uVar2 + 0x18);
  uVar3 = FUN_1448_17fa(param_3,param_2,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  return (int)uVar3;
}


