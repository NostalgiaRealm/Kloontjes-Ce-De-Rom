
/* ==== FUN_1001d0d8 @ 1001d0d8 ==== 
 * signature: undefined __thiscall FUN_1001d0d8(void * this, uint * param_1, int param_2, int param_3)
 * body: 1001d0d8-1001d121
 */

void __thiscall FUN_1001d0d8(void *this,uint *param_1,int param_2,int param_3)

{
  undefined4 *this_00;
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_1001e88e();
  this_00 = (undefined4 *)(puVar1 + 0x14);
  FUN_10012c30(this_00,param_1);
  *(int *)(puVar1 + 0x2c) = param_3;
  *(int *)(puVar1 + 0x30) = param_2;
  iVar2 = FUN_1001d4df(this,(byte *)*this_00,param_2,param_3);
  if (iVar2 == 0) {
    (**(code **)(*(int *)this + 0xc4))(*this_00);
  }
  return;
}


