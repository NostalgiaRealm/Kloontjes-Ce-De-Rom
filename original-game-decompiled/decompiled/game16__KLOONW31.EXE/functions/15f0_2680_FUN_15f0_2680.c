
/* ==== FUN_15f0_2680 @ 15f0:2680 ==== 
 * signature: undefined __stdcall16far FUN_15f0_2680(int * param_1)
 * body: 15f0:2680-15f0:26e6
 */

void __stdcall16far FUN_15f0_2680(int *param_1)

{
  uint uVar1;
  undefined2 unaff_SS;
  uint local_22 [8];
  undefined4 local_12 [2];
  undefined2 local_a [2];
  undefined2 local_6 [2];
  
  uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,local_6),4,2);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,local_a),4,3);
    if ((char)uVar1 != '\0') {
      FUN_15f0_257e((uint *)CONCAT22(unaff_SS,local_22),param_1);
      FUN_14c0_029c(CONCAT22(local_6[0],local_a[0]),(long *)CONCAT22(unaff_SS,local_22));
      FUN_15f0_3084((undefined4 *)CONCAT22(unaff_SS,local_12),
                    (undefined4 *)CONCAT22(unaff_SS,local_22));
      FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,local_12));
    }
  }
  return;
}


