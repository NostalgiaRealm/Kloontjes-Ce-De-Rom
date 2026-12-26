
/* ==== FUN_1048_02d2 @ 1048:02d2 ==== 
 * signature: undefined __stdcall16far FUN_1048_02d2(undefined4 * param_1, undefined4 param_2)
 * body: 1048:02d2-1048:0300
 */

void __stdcall16far FUN_1048_02d2(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = *(undefined4 *)*(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10 + 0x16)
  ;
  puVar1 = (undefined4 *)*(undefined4 *)((int)uVar2 + 0x2a);
  FUN_1048_0266((undefined4 *)CONCAT22((int)param_2,param_1),(uint)((ulong)param_2 >> 0x10),
                (undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  return;
}


