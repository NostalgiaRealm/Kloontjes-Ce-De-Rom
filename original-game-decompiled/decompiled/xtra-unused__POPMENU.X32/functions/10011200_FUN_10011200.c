
/* ==== FUN_10011200 @ 10011200 ==== 
 * signature: int __thiscall FUN_10011200(void * this, undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10011200-100113de
 */

int __thiscall
FUN_10011200(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
            )

{
  int iVar1;
  int local_120;
  undefined4 *local_11c;
  int local_118;
  byte local_114 [256];
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_120 = -0x7ffbf82b;
  local_11c = (undefined4 *)0x0;
  FUN_10006d90();
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_2,local_114,0x100);
  local_8 = FUN_1000dea4(*(undefined4 **)((int)this + 8));
  local_118 = FUN_1000de35(*(int *)((int)this + 8));
  local_10 = 0;
  do {
    if (local_8 <= local_10) {
LAB_1001134e:
      FUN_1000de5c(*(int *)((int)this + 8));
      if (local_120 == 0) {
        local_11c = (undefined4 *)
                    (**(code **)(*(int *)this + 0x34))(param_1,local_c,0,param_4,&local_120);
        FUN_10013e5d(param_1,local_14,param_3,local_11c);
        FUN_10013b84(local_14,local_11c);
      }
      return local_120;
    }
    iVar1 = FUN_10016b00(local_114,(byte *)(local_10 * 0x130 + local_118),0);
    if ((iVar1 != 0) && (iVar1 = FUN_1001237a(local_10 * 0x130 + local_118), iVar1 != 0)) {
      local_120 = 0;
      local_c = *(undefined4 *)(local_10 * 0x130 + 0x100 + local_118);
      local_14 = *(undefined4 *)(local_10 * 0x130 + 0x104 + local_118);
      goto LAB_1001134e;
    }
    local_10 = local_10 + 1;
  } while( true );
}


