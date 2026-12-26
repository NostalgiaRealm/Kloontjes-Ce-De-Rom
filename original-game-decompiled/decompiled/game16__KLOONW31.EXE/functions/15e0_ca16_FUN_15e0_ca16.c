
/* ==== FUN_15e0_ca16 @ 15e0:ca16 ==== 
 * signature: undefined __stdcall16far FUN_15e0_ca16(int * param_1, undefined2 param_2)
 * body: 15e0:ca16-15e0:cad2;15e0:cad4-15e0:cb77
 */

void __stdcall16far FUN_15e0_ca16(int *param_1,undefined2 param_2)

{
  bool bVar1;
  byte *pbVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined2 unaff_SS;
  byte local_1a [8];
  byte local_12 [4];
  byte local_e [4];
  byte local_a [6];
  undefined2 local_4;
  
  local_a[2] = 0x43;
  local_e[0] = 0x57;
  local_e[1] = 0x49;
  local_a[0] = 0x4d;
  local_12[0] = 0x4d;
  local_12[2] = 0x50;
  local_a[1] = 0x41;
  local_12[1] = 0x41;
  local_1a[4] = 0x41;
  local_1a[5] = 0x4c;
  local_1a[6] = 0x4c;
  local_1a[1] = 0x4f;
  local_e[2] = 0x4e;
  local_1a[0] = 0x4e;
  local_1a[2] = 0x4e;
  local_1a[3] = 0x45;
  pbVar2 = (byte *)(param_1 + 1);
  local_4 = param_2;
  if (*param_1 != 3) {
    return;
  }
  bVar1 = FUN_1088_01ea(3,0,(uint)*pbVar2,0,(byte *)CONCAT22(unaff_SS,local_a),
                        (byte *)CONCAT22(param_2,(byte *)((int)param_1 + 3)));
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    *param_1 = 4;
  }
  else {
    bVar1 = FUN_1088_01ea(3,0,(uint)*pbVar2,0,(byte *)CONCAT22(unaff_SS,local_e),
                          (byte *)CONCAT22(local_4,(byte *)((int)param_1 + 3)));
    if (CONCAT11(extraout_AH_00,bVar1) == 0) {
      *param_1 = 4;
      param_1[0x11] = 2;
      goto LAB_15e0_cb6e;
    }
    bVar1 = FUN_1088_01ea(3,0,(uint)*pbVar2,0,(byte *)CONCAT22(unaff_SS,local_12),
                          (byte *)CONCAT22(local_4,(byte *)((int)param_1 + 3)));
    if (CONCAT11(extraout_AH_01,bVar1) == 0) {
      *param_1 = 8;
LAB_15e0_cb00:
      param_1[0x12] = 0;
      param_1[0x11] = 0;
      return;
    }
    bVar1 = FUN_1088_01ea(3,0,(uint)*pbVar2,0,(byte *)CONCAT22(unaff_SS,local_1a + 4),
                          (byte *)CONCAT22(local_4,(byte *)((int)param_1 + 3)));
    if (CONCAT11(extraout_AH_02,bVar1) == 0) {
      *param_1 = 9;
      goto LAB_15e0_cb00;
    }
    bVar1 = FUN_1088_01ea(4,0,(uint)*pbVar2,0,(byte *)CONCAT22(unaff_SS,local_1a),
                          (byte *)CONCAT22(local_4,(byte *)((int)param_1 + 3)));
    if (CONCAT11(extraout_AH_03,bVar1) != 0) {
      return;
    }
    *param_1 = 10;
  }
  param_1[0x11] = 1;
LAB_15e0_cb6e:
  param_1[0x12] = 0;
  return;
}


