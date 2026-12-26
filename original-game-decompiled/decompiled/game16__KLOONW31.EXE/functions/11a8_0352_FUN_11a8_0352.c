
/* ==== FUN_11a8_0352 @ 11a8:0352 ==== 
 * signature: undefined __stdcall16far FUN_11a8_0352(undefined4 * param_1)
 * body: 11a8:0352-11a8:03cf
 */

void __stdcall16far FUN_11a8_0352(undefined4 *param_1)

{
  undefined2 unaff_SS;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)param_1);
    FUN_11a8_0316((int)*param_1,(int)((ulong)*param_1 >> 0x10));
    FUN_1068_03a2(0,(long *)((int)*param_1 + 8),(int)((ulong)*param_1 >> 0x10));
    FUN_1068_03a2(0,(long *)((int)*param_1 + 0xc),(int)((ulong)*param_1 >> 0x10));
    FUN_1068_03a2(0,(long *)((int)*param_1 + 0x2edc),(int)((ulong)*param_1 >> 0x10));
    FUN_1068_03a2(0,(long *)((int)*param_1 + 0x551a),(int)((ulong)*param_1 >> 0x10));
    FUN_1068_03a2(0,(long *)&param_1,unaff_SS);
  }
  return;
}


