
/* ==== FUN_11d8_0b50 @ 11d8:0b50 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0b50(byte * param_1, undefined2 param_2)
 * body: 11d8:0b50-11d8:0bb8
 */

void __stdcall16far FUN_11d8_0b50(byte *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar1 = *(undefined4 *)
           ((int)*(undefined4 *)DAT_1628_0bea +
            *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 + -0x148);
  uVar2 = FUN_1180_0c40((char *)CONCAT22(param_2,param_1),(int)uVar1,(int)((ulong)uVar1 >> 0x10),
                        DAT_1628_26b4);
  if ((char)uVar2 == '\0') {
    FUN_1608_3190(0x104,(byte *)CONCAT22(param_2,param_1),
                  (long *)CONCAT22(((int *)DAT_1628_0bea)[1],
                                   (long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) *
                                            0x168 + *DAT_1628_0bea + -0x13a)));
  }
  return;
}


