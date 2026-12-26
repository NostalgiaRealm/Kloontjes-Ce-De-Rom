
/* ==== FUN_15f8_89ca @ 15f8:89ca ==== 
 * signature: undefined __stdcall16far FUN_15f8_89ca(long * param_1, char param_2, undefined2 param_3)
 * body: 15f8:89ca-15f8:89f6;15f8:89f8-15f8:8a0c
 */

void __stdcall16far FUN_15f8_89ca(long *param_1,char param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  uint local_6 [2];
  
  if (param_2 == '\0') {
    FUN_1540_07b6((uint *)CONCAT22((int)((ulong)param_1 >> 0x10),(long *)param_1 + 1),param_3);
  }
  else {
    uVar1 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,local_6),param_1);
    if ((char)uVar1 != '\0') {
      FUN_1210_0138((uint *)CONCAT22(unaff_SS,local_6),param_3);
      return;
    }
  }
  return;
}


