
/* ==== FUN_1001b460 @ 1001b460 ==== 
 * signature: uint __thiscall FUN_1001b460(void * this, int * param_1)
 * body: 1001b460-1001b4e0
 */

uint __thiscall FUN_1001b460(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  byte local_14 [20];
  
  *param_1 = 0;
  iVar1 = FUN_1001b4f0(this,(char *)local_14);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_1001b590(this,(int)local_14);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_1001b5f0(this,local_14);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    return 0;
  }
  puVar2 = FUN_1001b630(this,(int)local_14,param_1);
  return -(uint)(*param_1 == 0) & (uint)puVar2;
}


