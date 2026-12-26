
/* ==== FUN_0045c289 @ 0045c289 ==== 
 * signature: undefined __stdcall FUN_0045c289(int * param_1, uint param_2)
 * body: 0045c289-0045c2db
 */

void FUN_0045c289(int *param_1,uint param_2)

{
  _memset(param_1,0,0x311a);
  FUN_0045c2dc((int)param_1);
  FUN_0045c372(param_1);
  FUN_0045c386(param_1);
  if ((param_2 & 0x10) == 0) {
    FUN_0045d77b(DAT_00531a3a,param_1,0);
  }
  *(undefined2 *)((int)param_1 + 0x8a) = 0xfffe;
  FUN_0045c7b1((int)param_1);
  return;
}


