
/* ==== FUN_1380_08d8 @ 1380:08d8 ==== 
 * signature: uint __stdcall16far FUN_1380_08d8(undefined2 param_1, undefined2 param_2, long param_3)
 * body: 1380:08d8-1380:08fe
 */

uint __stdcall16far FUN_1380_08d8(undefined2 param_1,undefined2 param_2,long param_3)

{
  undefined2 unaff_SS;
  
  if (param_3 == *(long *)0x112a) {
    *(undefined4 *)0x112a = 0;
    return 1;
  }
  return (uint)*(long *)0x112a & 0xff00;
}


