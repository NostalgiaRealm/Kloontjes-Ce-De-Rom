
/* ==== FUN_15c0_24e4 @ 15c0:24e4 ==== 
 * signature: undefined __stdcall16far FUN_15c0_24e4(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 15c0:24e4-15c0:2504
 */

void __stdcall16far FUN_15c0_24e4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_2 + 0x26);
  FUN_15c0_245c(param_1,(int)param_3,(int)((ulong)param_3 >> 0x10),*(long *)((int)param_2 + 0x2a),
                (int)uVar1,(int)((ulong)uVar1 >> 0x10));
  return;
}


