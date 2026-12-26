
/* ==== FUN_004d7c6d @ 004d7c6d ==== 
 * signature: undefined __stdcall FUN_004d7c6d(byte param_1, int * param_2)
 * body: 004d7c6d-004d7cad
 */

void FUN_004d7c6d(byte param_1,int *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_005365d0 + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  FUN_004d77f2(param_1,param_2);
  if (*(int *)(DAT_005365d0 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_005365d0 + 0x68) + 0x1c) = local_4;
  }
  return;
}


