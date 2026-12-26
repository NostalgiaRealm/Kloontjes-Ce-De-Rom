
/* ==== FUN_15c0_e02a @ 15c0:e02a ==== 
 * signature: undefined __stdcall16far FUN_15c0_e02a(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:e02a-15c0:e060
 */

void __stdcall16far FUN_15c0_e02a(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  uVar1 = *(undefined4 *)((int)*param_1 + 0x20);
  lVar2 = FUN_13a8_0000(2,'\x0f',(uint)uVar1,(uint)((ulong)uVar1 >> 0x10));
  if (lVar2 == 0) {
    FUN_1440_022a();
  }
  return;
}


