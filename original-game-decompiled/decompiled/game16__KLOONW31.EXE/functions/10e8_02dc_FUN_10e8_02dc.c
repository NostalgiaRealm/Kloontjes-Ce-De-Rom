
/* ==== FUN_10e8_02dc @ 10e8:02dc ==== 
 * signature: undefined __stdcall16far FUN_10e8_02dc(byte * param_1, byte * param_2, undefined2 param_3)
 * body: 10e8:02dc-10e8:033b
 */

void __stdcall16far FUN_10e8_02dc(byte *param_1,byte *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*param_2 != 0) {
    uVar1 = FUN_1240_0018((undefined4 *)CONCAT22(unaff_SS,&local_a),param_2,param_3);
    if ((char)uVar1 != '\0') {
      if ((1 << (*param_1 & 0x1f) & 0x262U) != 0) {
        FUN_1058_078a(*(long *)param_1,*(long **)((byte *)param_1 + 4));
        param_1[0] = 2;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
      }
      FUN_10e8_0378((undefined4 *)param_1,local_a,local_6);
    }
  }
  return;
}


