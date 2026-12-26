
/* ==== FUN_15c0_3d72 @ 15c0:3d72 ==== 
 * signature: undefined __stdcall16far FUN_15c0_3d72(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:3d72-15c0:3dcf
 */

void __stdcall16far FUN_15c0_3d72(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  FUN_1070_0322(*(undefined4 *)0x4660,0x13,0x34);
  uVar1 = *(undefined4 *)((int)*param_1 + 8);
  FUN_1250_0ae8((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  FUN_1038_0000(0x13);
  if (*(long *)((int)*param_1 + 8) == *(long *)0x45e2) {
    *(undefined4 *)0x45e2 = 0;
  }
  return;
}


