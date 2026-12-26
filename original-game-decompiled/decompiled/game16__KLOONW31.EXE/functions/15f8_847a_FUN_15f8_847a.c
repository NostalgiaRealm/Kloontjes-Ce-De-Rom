
/* ==== FUN_15f8_847a @ 15f8:847a ==== 
 * signature: uint __stdcall16far FUN_15f8_847a(uint * param_1, undefined2 param_2, long * param_3, undefined2 param_4)
 * body: 15f8:847a-15f8:84b2;15f8:84b4-15f8:8554
 */

uint __stdcall16far FUN_15f8_847a(uint *param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 local_12;
  uint local_e;
  uint local_c;
  uint local_a [3];
  undefined2 local_4;
  
  uVar2 = FUN_1090_0164((uint *)CONCAT22(unaff_SS,local_a),param_3,param_4);
  if ((char)uVar2 != '\0') {
    *param_1 = local_a[0];
    uVar3 = 0;
    param_1[2] = 0;
    param_1[4] = 0;
LAB_15f8_84ab:
    return CONCAT11(uVar3,1);
  }
  uVar2 = FUN_15f0_396c(param_3,param_4);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_14f0_013c();
  }
  else {
    puVar1 = *(undefined4 **)(param_3 + 1);
    local_4 = *(undefined2 *)((int)param_3 + 6);
    uVar2 = FUN_15f0_22e2('\0',&local_12,unaff_SS,(undefined4 *)0x0,
                          (undefined4 *)CONCAT22(local_4,puVar1));
    if ((char)uVar2 != '\0') {
      *param_1 = 0xffff;
      param_1[4] = 0;
      param_1[1] = local_c;
      param_1[2] = local_e;
      FUN_10a0_0730((int *)(param_1 + 1),param_2);
      uVar2 = FUN_15f0_22e2('\x01',&local_12,unaff_SS,(undefined4 *)0x1,
                            (undefined4 *)CONCAT22(local_4,puVar1));
      uVar3 = (undefined1)(uVar2 >> 8);
      if ((char)uVar2 != '\0') {
        param_1[3] = local_c;
        param_1[4] = local_e;
        FUN_10a0_0730((int *)(param_1 + 3),param_2);
        uVar3 = extraout_AH;
      }
      goto LAB_15f8_84ab;
    }
  }
  return uVar2 & 0xff00;
}


