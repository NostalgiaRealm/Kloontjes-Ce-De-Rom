
/* ==== FUN_10020a30 @ 10020a30 ==== 
 * signature: undefined __thiscall FUN_10020a30(void * this, int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10020a30-10020ac4
 */

void __thiscall FUN_10020a30(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 unaff_EDI;
  undefined4 *puVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 local_4;
  
  puVar2 = (undefined4 *)(param_1 + 0x44);
  *param_2 = 0;
  *param_3 = 0;
  *puVar2 = 1;
  local_4 = 0;
  piVar4 = *(int **)((int)this + 0x7c);
  iVar1 = (**(code **)(*piVar4 + 0xc))(piVar4,&DAT_10033698,&DAT_10033688,&local_4);
  if (iVar1 == 0) {
    *param_2 = unaff_EDI;
    puVar3 = &DAT_100336a8;
    iVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0xc))
                      (*(int **)((int)this + 0x7c),&DAT_100336b8,&DAT_100336a8,&stack0xffffffe8);
    if (iVar1 != 0) {
      *puVar2 = 2;
      return;
    }
    (**(code **)(*piVar4 + 0xc))(piVar4,puVar2);
    *param_3 = puVar3;
  }
  return;
}


