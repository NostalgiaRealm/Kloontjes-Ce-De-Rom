
/* ==== FUN_1488_0c54 @ 1488:0c54 ==== 
 * signature: undefined __stdcall16far FUN_1488_0c54(undefined2 * param_1, int param_2)
 * body: 1488:0c54-1488:0c8e
 */

void __stdcall16far FUN_1488_0c54(undefined2 *param_1,int param_2)

{
  long lVar1;
  uint *puVar2;
  
  lVar1 = FUN_15d0_1bde(0x4b45592a,(int)param_1,param_2);
  puVar2 = (uint *)FUN_15d0_1d4e(param_1,param_2);
  FUN_1388_003e(lVar1,(int)param_1,param_2,(uint *)puVar2,(int)((ulong)puVar2 >> 0x10));
  return;
}


