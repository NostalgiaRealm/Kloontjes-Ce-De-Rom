
/* ==== FUN_10026dc7 @ 10026dc7 ==== 
 * signature: undefined __thiscall FUN_10026dc7(void * this, uint * param_1, int param_2, int param_3)
 * body: 10026dc7-10026e10
 */

void __thiscall FUN_10026dc7(void *this,uint *param_1,int param_2,int param_3)

{
  undefined4 *this_00;
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_10028619();
  this_00 = (undefined4 *)(puVar1 + 0x14);
  FUN_1001bc00(this_00,param_1);
  *(int *)(puVar1 + 0x2c) = param_3;
  *(int *)(puVar1 + 0x30) = param_2;
  iVar2 = FUN_100271ce(this,(byte *)*this_00,param_2,param_3);
  if (iVar2 == 0) {
    (**(code **)(*(int *)this + 0xc4))(*this_00);
  }
  return;
}


