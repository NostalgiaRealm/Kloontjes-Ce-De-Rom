
/* ==== FUN_1001038f @ 1001038f ==== 
 * signature: undefined4 __thiscall FUN_1001038f(void * this, int param_1, short * param_2, short * param_3)
 * body: 1001038f-100103f8;100103fe-10010435;1001043b-1001046c
 */

undefined4 __thiscall FUN_1001038f(void *this,int param_1,short *param_2,short *param_3)

{
  short sVar1;
  ushort local_10 [2];
  ushort local_c [2];
  undefined4 local_8;
  
  local_8 = 1;
  *param_3 = *(short *)((int)this + 0x14) + *(short *)((int)this + 0x16) + 2;
  *param_2 = *(short *)((int)this + 0x14) * 10;
  FUN_10010819(this,(short)*(undefined4 *)(param_1 + 4),local_c,local_10);
  sVar1 = *(short *)(param_1 + 4);
  if (sVar1 != 0) {
    if (sVar1 == 1) {
      *param_2 = *param_2 + local_10[0] + 0xf;
    }
    else if (sVar1 == 2) {
      *param_2 = *param_2 + local_10[0] + 0xb;
    }
  }
  return local_8;
}


