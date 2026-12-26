
/* ==== FUN_00490957 @ 00490957 ==== 
 * signature: undefined __stdcall FUN_00490957(undefined4 param_1, int param_2, short param_3, uint * param_4)
 * body: 00490957-004909b3
 */

void FUN_00490957(undefined4 param_1,int param_2,short param_3,uint *param_4)

{
  int iVar1;
  int local_c;
  uint *local_8;
  
  if (param_2 != 0) {
    iVar1 = param_2 + -1;
    if (DAT_005349bc != iVar1) {
      FUN_00482bfe((short)iVar1);
    }
    local_8 = param_4;
    local_c = 1;
    FUN_004830fe(*(int **)(iVar1 * 0x16 + 0x26 + *DAT_005349a2),param_3 + -1,&local_c);
    FUN_004825f0(local_c,local_8);
  }
  return;
}


