
/* ==== FUN_1610_bb3c @ 1610:bb3c ==== 
 * signature: uint * __stdcall16far FUN_1610_bb3c(uint param_1, uint param_2, undefined2 * param_3)
 * body: 1610:bb3c-1610:bca2
 */

uint * __stdcall16far FUN_1610_bb3c(uint param_1,uint param_2,undefined2 *param_3)

{
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  undefined2 *local_8;
  undefined2 local_6;
  
  local_16 = FUN_1610_fc3c(-3,0,0,0,0,0xc,0);
  local_12 = 0;
  local_10 = 0;
  if (local_16 != (uint *)0x0) {
    FUN_1010_03d6((int *)0x0,0,param_3);
    if (param_3 == (undefined2 *)0x0) {
      FUN_1610_fe26((long *)(uint *)local_16,local_16._2_2_);
      local_16 = (uint *)0x0;
    }
    else {
      local_8 = (undefined2 *)*param_3;
      local_6 = ((undefined2 *)param_3)[1];
      local_a = FUN_1618_0000(param_1,param_2,local_8,local_6,0,0,(int *)local_16);
      if (local_a == 0) {
        local_e = 0;
        local_c = 0;
        local_a = FUN_1618_0000(4,0,&local_e,unaff_SS,1,0,(int *)local_16);
        if (local_a == 0) {
          local_a = FUN_1610_bfea(0x200,0,(int *)(uint *)local_16,local_16._2_2_);
        }
      }
      if (local_a == 0) {
        local_a = FUN_1618_0000(4,0,&local_12,unaff_SS,2,0,(int *)local_16);
        FUN_1618_0000(0,0,(undefined2 *)0x0,0,2,0,(int *)local_16);
      }
      if (local_a != 0) {
        FUN_1068_03a2(0,&local_16,unaff_SS);
      }
      FUN_1010_0404();
    }
  }
  return local_16;
}


