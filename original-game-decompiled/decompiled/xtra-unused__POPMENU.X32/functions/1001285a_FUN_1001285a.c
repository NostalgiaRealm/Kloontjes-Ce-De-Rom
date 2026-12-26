
/* ==== FUN_1001285a @ 1001285a ==== 
 * signature: int __thiscall FUN_1001285a(void * this, int param_1, uint param_2)
 * body: 1001285a-100129b4;100129ba-10012a04
 */

int __thiscall FUN_1001285a(void *this,int param_1,uint param_2)

{
  int iVar1;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  local_18 = 0;
  FUN_10006d90();
  local_c = FUN_1000dea4(*(undefined4 **)((int)this + 8));
  local_14 = FUN_1000de35(*(int *)((int)this + 8));
  for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
    if (*(int *)(local_10 * 0x130 + 0x118 + local_14) != 0) {
      if (*(int *)(local_10 * 0x130 + 300 + local_14) != 0) {
        FUN_10013b84(*(undefined4 *)(local_10 * 0x130 + 0x104 + local_14),
                     *(LPVOID *)(local_10 * 0x130 + 300 + local_14));
        *(undefined4 *)(local_10 * 0x130 + 300 + local_14) = 0;
      }
      iVar1 = FUN_10012a05(*(int *)(local_10 * 0x130 + 0x104 + local_14),local_8 + param_1,param_2,
                           (int *)&local_8,&local_18);
      *(int *)(local_10 * 0x130 + 300 + local_14) = iVar1;
      if (local_18 != 0) goto LAB_100129dc;
    }
  }
  if (local_8 != param_2) {
    FUN_10006d90();
  }
LAB_100129dc:
  *(undefined4 *)((int)this + 4) = 1;
  FUN_1000de5c(*(int *)((int)this + 8));
  return local_18;
}


