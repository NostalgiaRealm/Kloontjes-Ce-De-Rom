
/* ==== FUN_10010e92 @ 10010e92 ==== 
 * signature: int __thiscall FUN_10010e92(void * this, undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10010e92-1001108b;100110b0-100110b4;100110ba-100111ff
 */

int __thiscall
FUN_10010e92(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
            )

{
  int iVar1;
  int iVar2;
  int local_124;
  LPVOID local_120;
  byte local_118 [256];
  int local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_124 = -0x7ffbf82b;
  local_8 = 1;
  local_120 = (LPVOID)0x0;
  FUN_10006d90();
  (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_2,local_118,0x100);
  (**(code **)(*(int *)*param_1 + 0x28))(*param_1,param_3,&local_18);
  local_c = FUN_1000dea4(*(undefined4 **)((int)this + 8));
  iVar1 = FUN_1000de35(*(int *)((int)this + 8));
  local_14 = 0;
  while ((local_14 < local_c && (local_8 == 1))) {
    iVar2 = FUN_10016b00(local_118,(byte *)(local_14 * 0x130 + iVar1),0);
    if ((iVar2 != 0) && (iVar2 = FUN_1001237a(local_14 * 0x130 + iVar1), iVar2 != 0)) {
      if (*(int *)(local_14 * 0x130 + 0x104 + iVar1) == local_18) {
        if (*(int *)(local_14 * 0x130 + 0x108 + iVar1) == 0) {
          local_124 = -0x7ffbf82a;
          local_8 = 0;
        }
        else {
          iVar2 = FUN_100122cf(param_1,local_14 * 0x130 + iVar1,local_18,param_3);
          if (iVar2 == 0) {
            local_120 = (LPVOID)FUN_1001348a(param_1,param_3,local_18);
            local_124 = 0;
            local_10 = *(undefined4 *)(local_14 * 0x130 + 0x100 + iVar1);
            local_8 = 0;
          }
          else {
            local_124 = -0x7ffbf828;
            local_8 = 0;
          }
        }
      }
      else {
        switch(*(undefined4 *)(local_14 * 0x130 + 0x104 + iVar1)) {
        case 1:
          local_124 = -0x7ffbf827;
          break;
        case 2:
          local_124 = -0x7ffbf826;
          break;
        case 3:
          local_124 = -0x7ffbf824;
          break;
        default:
          local_124 = -0x7ffbf811;
          break;
        case 6:
          local_124 = -0x7ffbf825;
          break;
        case 8:
          local_124 = -0x7ffbf823;
          break;
        case 9:
          local_124 = -0x7ffbf822;
        }
      }
    }
    local_14 = local_14 + 1;
  }
  FUN_1000de5c(*(int *)((int)this + 8));
  if (local_124 == 0) {
    local_124 = (**(code **)(*(int *)this + 0x30))(param_1,local_10,0,local_120,param_4);
    FUN_10013b84(local_18,local_120);
  }
  return local_124;
}


