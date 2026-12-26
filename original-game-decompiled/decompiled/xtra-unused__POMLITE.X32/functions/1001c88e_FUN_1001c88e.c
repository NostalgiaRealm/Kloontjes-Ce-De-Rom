
/* ==== FUN_1001c88e @ 1001c88e ==== 
 * signature: undefined __thiscall FUN_1001c88e(void * this, int * param_1, int param_2)
 * body: 1001c88e-1001c8b3
 */

void __thiscall FUN_1001c88e(void *this,int *param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(uint *)((int)this + 0x48) < *(uint *)(param_2 + 0xc)) {
    bVar1 = FUN_1001c7a5(this,param_1,param_2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
  }
  return;
}


