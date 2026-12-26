
/* ==== FUN_14f0_0618 @ 14f0:0618 ==== 
 * signature: uint * __stdcall16far FUN_14f0_0618(undefined2 * param_1)
 * body: 14f0:0618-14f0:0656
 */

uint * __stdcall16far FUN_14f0_0618(undefined2 *param_1)

{
  uint *puVar1;
  code *pcVar2;
  
  pcVar2 = FUN_15f0_9844;
  puVar1 = FUN_1068_05e8(1,0);
  FUN_14f0_04c4(puVar1,pcVar2,(undefined2 *)param_1,(int)((ulong)param_1 >> 0x10));
  FUN_1120_089a(1,1,(undefined2 *)0x16280769,(int *)puVar1);
  return puVar1;
}


