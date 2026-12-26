
/* ==== FUN_1002657d @ 1002657d ==== 
 * signature: undefined __thiscall FUN_1002657d(void * this, int * param_1, int param_2)
 * body: 1002657d-100265a2
 */

void __thiscall FUN_1002657d(void *this,int *param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(uint *)((int)this + 0x48) < *(uint *)(param_2 + 0xc)) {
    bVar1 = FUN_10026494(this,param_1,param_2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
  }
  return;
}


